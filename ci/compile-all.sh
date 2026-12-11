#!/usr/bin/env bash
# Compile every tracked .cpp on its own (each file is one program).
# A file listed in ci/expected-compile-errors.txt must FAIL to compile;
# every other file must compile. Programs are not run (many wait for cin).
set -u
CXX="${CXX:-g++}"
FLAGS=(-std=c++17 -Wall -Wextra)
here="$(cd "$(dirname "$0")" && pwd)"
expected="$here/expected-compile-errors.txt"
out="$(mktemp -d)"
trap 'rm -rf "$out"' EXIT

is_expected() {
  grep -v '^#' "$expected" | grep -qxF -- "$1"
}

"$CXX" --version | head -1
n=0; bad=0; stale=0
while IFS= read -r -d '' f; do
  n=$((n + 1))
  if log="$("$CXX" "${FLAGS[@]}" -o "$out/a.out" "$f" 2>&1)"; then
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

echo "files: $n, unexpected errors: $bad, listed but compiling: $stale"
[ "$bad" -eq 0 ]
