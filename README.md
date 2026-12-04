# DSA Practice

A personal collection of data structures and algorithms solutions, problem-solving exercises, and programming practice. Most solutions are written in **C++**, with a smaller number of examples in Python, Dart, C#, and shell.

The problems come from online judges and practice platforms including **Codeforces, LeetCode, and GeeksforGeeks**, along with other competitive-programming exercises. This repository is a learning archive: solutions are kept as individual files, and some may be incomplete, experimental, or written to match a particular judge's submission format.

## Topics

The collection includes practice in areas such as:

- **Arrays and strings** — searching, frequency counting, rearrangement, and subarrays
- **Prefix sums and range queries** — one- and two-dimensional prefix sums, difference arrays, and range updates
- **Binary search** — searching sorted data and searching over an answer
- **Sorting and order statistics** — bubble sort, insertion sort, merge sort, and selection problems
- **Two pointers and sliding windows**
- **Bit manipulation**
- **Math and number theory** — divisors, primes, and arithmetic problems
- **Matrices and grids**
- **Greedy algorithms**
- **Stacks, queues, and priority queues**
- **Recursion and introductory programming exercises**

Some examples:

| Area | Example solutions |
| --- | --- |
| Binary search | [`binary_search.cpp`](binary_search.cpp), [`Aggressive_cows.cpp`](Aggressive_cows.cpp), [`B_Closest_to_the_Left.cpp`](B_Closest_to_the_Left.cpp) |
| Prefix sums and range queries | [`prefix_array_sum.cpp`](prefix_array_sum.cpp), [`two_D_prefix_sum.cpp`](two_D_prefix_sum.cpp), [`difference_array.cpp`](difference_array.cpp), [`Forest_Queries.cpp`](Forest_Queries.cpp) |
| Sorting | [`merge_sort.cpp`](merge_sort.cpp), [`insertion_sort.cpp`](insertion_sort.cpp), [`counting_sort.cpp`](counting_sort.cpp) |
| Sliding windows | [`sliding_window.cpp`](sliding_window.cpp), [`F_Segments_with_Small_Spread.cpp`](F_Segments_with_Small_Spread.cpp) |
| Platform practice | [`leetcode.cpp`](leetcode.cpp), [`leetcode1.cpp`](leetcode1.cpp), [`geeksforgeeks.cpp`](geeksforgeeks.cpp), [`geeks_bit_magic.cpp`](geeks_bit_magic.cpp) |

These are examples, not an exhaustive index; most problem solutions are stored in the repository root under descriptive filenames.

## Repository layout

```text
.
├── *.cpp                 # C++ problem solutions and algorithm exercises
├── *.py                  # Python practice and coursework
├── practice.dart         # Dart practice
├── lap_test/             # Coursework scripts and related exercises
├── BankApp/               # Separate C# / .NET practice project
└── coding.sln             # Visual Studio solution for the .NET project
```

## Running a C++ solution

Each C++ file is generally intended to be compiled independently. With GCC installed:

```bash
g++ -std=c++17 -O2 -Wall -Wextra B_Tournament.cpp -o solution
./solution
```

Replace `B_Tournament.cpp` with the file you want to run. The program reads input from standard input, so provide input in the format expected by that problem.

Some LeetCode- or GeeksforGeeks-style files contain functions or classes intended to be called by the judge rather than a standalone `main()` function. Those need the corresponding platform harness or submission environment.

## Notes

- There is no single build system or test suite for the competitive-programming solutions; compile and test each standalone file separately.
- Filenames reflect the original exercises where possible, but the collection is not yet organized into platform-specific folders.
- Problem statements and platform test data are not included. Refer to the original platform for the full prompt and constraints.

## Before publishing

Keep the repository focused on source and documentation. This working folder also contains local/generated items that generally should not be pushed, such as the Python `venv/`, .NET `BankApp/bin/` and `BankApp/obj/` build outputs, compiled binaries, and editor or judge metadata (for example `.vscode/` and `.cph/`). Review the files selected for your GitHub repository before publishing.
