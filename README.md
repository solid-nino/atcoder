# AtCoder C++ setup

Solutions use C++20 and GCC. Keep one source file per problem in the contest
folder, for example `AtCoder Beginner Contest 488\A.cpp`.

## Workflow

1. Copy `template.cpp` to a new problem file.
2. Open that source file in VS Code and press **Ctrl+Shift+B** to build it.
   The executable is created beside the source file.
3. Run the executable in the integrated terminal, for example:

   ```powershell
   & ".\AtCoder Beginner Contest 488\A.exe"
   ```

   Type or paste input, then send EOF with **Ctrl+Z**, **Enter**.

Install a GCC toolchain (such as MinGW-w64) and make sure `g++` is on `PATH`
before building. AtCoder's GNU C++20 environment supports `<bits/stdc++.h>`.
