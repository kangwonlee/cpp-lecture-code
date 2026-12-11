#!/usr/bin/env bash
# Compile every tracked .cpp on its own (each file is one program). Three groups:
#   1. hand-written programs: every .cpp that is not a slide file. Must compile.
#   2. slide programs: a slide file (lecNN[-p][-extra]-sNN[x][-N].cpp, code taken
#      from a video slide) that has `int main(`. Slides leave out the #include
#      lines, so the common standard headers are added. Must compile.
#   3. slide fragments: a slide file without main. Skipped, only counted.
# A file listed in ci/expected-compile-errors.txt must FAIL to compile instead.
# Programs are not run (many wait for cin).
set -u
CXX="${CXX:-g++}"
FLAGS=(-std=c++17 -Wall -Wextra)
SLIDE_HEADERS=(-include iostream -include iomanip -include string -include vector -include cmath)
SLIDE_RE='^lec[0-9]+(-p)?(-extra)?-s[0-9]+[a-z]?(-[0-9]+)?\.cpp$'
here="$(cd "$(dirname "$0")" && pwd)"
expected="$here/expected-compile-errors.txt"
out="$(mktemp -d)"
trap 'rm -rf "$out"' EXIT

is_expected() {
  grep -v '^#' "$expected" | grep -qxF -- "$1"
}

"$CXX" --version | head -1
n=0; own=0; slide_prog=0; fragments=0; bad=0; stale=0
while IFS= read -r -d '' f; do
  n=$((n + 1))
  extra=()
  if [[ "$(basename "$f")" =~ $SLIDE_RE ]]; then
    if ! grep -qE '\bint main[[:space:]]*\(' "$f"; then
      fragments=$((fragments + 1))
      continue
    fi
    slide_prog=$((slide_prog + 1))
    extra=("${SLIDE_HEADERS[@]}")
  else
    own=$((own + 1))
  fi
  if log="$("$CXX" "${FLAGS[@]}" ${extra[@]+"${extra[@]}"} -o "$out/a.out" "$f" 2>&1)"; then
    if is_expected "$f"; then
      echo "::warning file=$f::compiles now; remove it from ci/expected-compile-errors.txt"
      stale=$((stale + 1))
    fi
  else
    if is_expected "$f"; then
      echo "expected error: $f"
    else
      echo "::error file=$f::does not compile"
      echo "$log" | grep -m5 'error' || true
      bad=$((bad + 1))
    fi
  fi
done < <(git -C "$here/.." ls-files -z '*.cpp')

echo "files: $n (programs: $own, slide programs: $slide_prog, slide fragments skipped: $fragments)"
echo "unexpected errors: $bad, listed but compiling: $stale"
[ "$bad" -eq 0 ]
