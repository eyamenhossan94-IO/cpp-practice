# C++ Practice

This repository contains my C++ practice programs and university assignments.

## Topics and Files
- **Variables & Loops**: [`basics/number_toolkit.cpp`](basics/number_toolkit.cpp) — prime checking, factorial, GCD, and Fibonacci series
- **Functions & Arrays**: [`arrays/array_statistics.cpp`](arrays/array_statistics.cpp) — min/max/mean/median summary and binary search
- **Pointers & OOP**: [`oop/student_gradebook.cpp`](oop/student_gradebook.cpp) — encapsulated `Student` class, GPA mapping, and pointer-based lookup

## Build and run

A C++17 compiler is required. Compile any program from the repository root:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic hello.cpp -o hello
g++ -std=c++17 -Wall -Wextra -pedantic basics/number_toolkit.cpp -o number_toolkit
g++ -std=c++17 -Wall -Wextra -pedantic arrays/array_statistics.cpp -o array_statistics
g++ -std=c++17 -Wall -Wextra -pedantic oop/student_gradebook.cpp -o student_gradebook
```

Run the resulting executable, or use `./hello` on macOS/Linux and `hello.exe`
on Windows.
