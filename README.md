# cpp-lecture-code

[![build (Linux g++)](https://github.com/kangwonlee/cpp-lecture-code/actions/workflows/build.yml/badge.svg)](https://github.com/kangwonlee/cpp-lecture-code/actions/workflows/build.yml)

C++ 프로그래밍 입문 수업 시간에 함께 작성한 예제 코드입니다.
파일 하나가 프로그램 하나입니다 (`main()` 이 파일마다 하나씩 있습니다).

## 파일 이름 읽는 법

| 이름 | 뜻 |
|---|---|
| `lec34-02.cpp` | 34강의 두 번째 예제 |
| `lec34-p-03.cpp` | 34강 연습 문제 3번 |
| `lec34-p-01-Point.cpp` | 이름 끝은 예제에 나오는 클래스나 주제 |

## 빌드하고 실행하기

**실습실 Windows + VS Code:** 파일을 열고 `Ctrl+Shift+B` 를 누르면
`.vscode/tasks.json` 의 작업이 MSYS2 `g++` 로 그 파일을 빌드합니다.
`F5` 를 누르면 먼저 빌드하고 `gdb` 로 디버깅을 시작합니다 (`cin` 입력은 새로 열리는 콘솔 창에서 합니다).
MSYS2 를 `C:\msys64` 가 아닌 곳에 설치했다면 `.vscode/settings.json` 의 `cppLecture.mingwBin` 한 줄만 고치면 됩니다.
macOS 와 Linux 에서는 `PATH` 에 있는 `g++` 를 쓰고, 디버거는 macOS 가 `lldb`, Linux 가 `gdb` 입니다.

**명령줄 (Windows, macOS, Linux):**

```bash
g++ -std=c++17 -Wall lec34-02.cpp -o lec34-02
./lec34-02
```

## 일부러 컴파일되지 않는 파일

아래 파일은 컴파일 오류가 납니다. 수업에서 오류를 보여 주려고 만든 예제이거나,
작성 도중에 저장된 파일입니다. 목록은 [`ci/expected-compile-errors.txt`](ci/expected-compile-errors.txt) 에 있습니다.

- `lec34-p-06.cpp`, `lec34-p-06-Point.cpp`: `private` 멤버에 바깥에서 접근
- `lec42-05-Vec2D-wrong-ref.cpp`, `lec42-05-Vector2D-wrong.cpp`: 임시 객체를 `const` 가 아닌 참조에 연결
- `lec45-04-Animal-Dog-protected.cpp`, `lec45-04-Animal-Dog-age-protected.cpp`: `protected` 멤버에 바깥에서 접근
- `lec46-02-Animal-Dog-age-protected.cpp`, `lec46-03-Animal-Dog.cpp`: 부모 클래스 생성자를 부르는 부분이 완성되지 않음

## 한글이 깨져 보일 때

일부 파일은 Windows 기본 인코딩(CP949, EUC-KR)으로, 나머지는 UTF-8 로 저장되어 있습니다.
CP949 파일을 macOS 나 Linux 에서 열면 한글 주석과 출력이 깨져 보일 수 있습니다.
VS Code 에서는 오른쪽 아래 인코딩 표시를 누르고 **Reopen with Encoding → Korean (EUC-KR)** 을 고르면 됩니다.

## 자동 빌드 확인 (CI)

GitHub 에 올릴 때마다 Linux `g++` 가 모든 `.cpp` 파일을 하나씩 컴파일합니다
([`ci/compile-all.sh`](ci/compile-all.sh)). 위 목록의 파일은 오류가 나야 하고,
나머지 파일은 모두 컴파일되어야 통과합니다. 프로그램을 실행하지는 않습니다
(입력을 기다리는 예제가 많기 때문입니다).

`lecNN-sMM.cpp` 처럼 이름에 `-sMM` 이 있는 파일은 NN강 영상 MM번 장면의 슬라이드에서 꺼낸 코드입니다.
이 중 `main` 이 있는 파일은 슬라이드에 없는 `#include` (`iostream`, `iomanip`, `string`, `vector`, `cmath`)
를 CI 가 붙여서 컴파일하고, `main` 이 없는 조각은 컴파일하지 않습니다.
