<div align="center">

# DSA Practice

**Data structures, algorithms, and problem-solving: a growing archive from my years at CUET CSE.**

![C++](https://img.shields.io/badge/C++-17-00599C?logo=cplusplus&logoColor=white)
![Python](https://img.shields.io/badge/Python-3776AB?logo=python&logoColor=white)
![Codeforces](https://img.shields.io/badge/Codeforces-1F8ACB?logo=codeforces&logoColor=white)
![LeetCode](https://img.shields.io/badge/LeetCode-FFA116?logo=leetcode&logoColor=black)
![Status](https://img.shields.io/badge/status-actively%20updated-brightgreen)

</div>

---

## About

This repository is my personal collection of solutions to data structures and algorithms problems, written during my undergraduate studies in Computer Science and Engineering at **Chittagong University of Engineering & Technology (CUET)**.

Problems come from **Codeforces**, **LeetCode**, **GeeksforGeeks**, and other competitive-programming practice. Most solutions are in **C++**, with a smaller number in Python, Dart, C#, and shell.

New solutions are added regularly as I solve more problems.

> **Note:** This is a learning archive, not a polished library. Some files may be incomplete, experimental, or written to match a specific judge's submission format.

---

## Topics Covered

| Topic | What's inside |
| --- | --- |
| **Arrays & Strings** | Searching, frequency counting, rearrangement, subarrays |
| **Prefix Sums & Range Queries** | 1D/2D prefix sums, difference arrays, range updates |
| **Binary Search** | Searching sorted data, binary search on the answer |
| **Sorting & Order Statistics** | Bubble, insertion, merge, counting, and selection problems |
| **Two Pointers & Sliding Window** | Window-based and pointer-based techniques |
| **Bit Manipulation** | Bitwise tricks and masks |
| **Math & Number Theory** | Divisors, primes, arithmetic problems |
| **Matrices & Grids** | Grid traversal and 2D problems |
| **Greedy Algorithms** | Local-choice optimization problems |
| **Stacks, Queues & Priority Queues** | Core linear structures and heaps |
| **Recursion & Fundamentals** | Introductory programming exercises |

---

## Featured Solutions

| Area | Example files |
| --- | --- |
| Binary search | [`binary_search.cpp`](binary_search.cpp), [`Aggressive_cows.cpp`](Aggressive_cows.cpp), [`B_Closest_to_the_Left.cpp`](B_Closest_to_the_Left.cpp) |
| Prefix sums & range queries | [`prefix_array_sum.cpp`](prefix_array_sum.cpp), [`two_D_prefix_sum.cpp`](two_D_prefix_sum.cpp), [`difference_array.cpp`](difference_array.cpp), [`Forest_Queries.cpp`](Forest_Queries.cpp) |
| Sorting | [`merge_sort.cpp`](merge_sort.cpp), [`insertion_sort.cpp`](insertion_sort.cpp), [`counting_sort.cpp`](counting_sort.cpp) |
| Sliding window | [`sliding_window.cpp`](sliding_window.cpp), [`F_Segments_with_Small_Spread.cpp`](F_Segments_with_Small_Spread.cpp) |
| Platform practice | [`leetcode.cpp`](leetcode.cpp), [`leetcode1.cpp`](leetcode1.cpp), [`geeksforgeeks.cpp`](geeksforgeeks.cpp), [`geeks_bit_magic.cpp`](geeks_bit_magic.cpp) |

These are highlights, not a full index. Most solutions live in the repository root under descriptive filenames.

---

## Repository Structure

```text
.
├── *.cpp              # C++ problem solutions and algorithm exercises
├── *.py               # Python practice and coursework
├── practice.dart      # Dart practice
├── lap_test/          # Coursework scripts and related exercises
├── BankApp/           # Separate C# / .NET practice project
└── coding.sln         # Visual Studio solution for the .NET project
```

---

## Getting Started

Each C++ file is designed to compile on its own. With GCC installed:

```bash
g++ -std=c++17 -O2 -Wall -Wextra B_Tournament.cpp -o solution
./solution
```

Replace `B_Tournament.cpp` with the file you want to run. Programs read from standard input, so provide input in the format the problem expects:

```bash
./solution < input.txt
```

**LeetCode and GeeksforGeeks files** contain a `Solution` class or standalone functions meant to be called by the judge's harness. They have no `main()` and must be submitted on the original platform (or wrapped in your own test driver).

---

## Roadmap

- [ ] Add more solved problems from Codeforces, LeetCode, and GeeksforGeeks
- [ ] Cover advanced topics: graphs, trees, dynamic programming, segment trees, DSU
- [ ] Organize solutions into platform- and topic-based folders
- [ ] Add a problem index with links to the original statements and difficulty levels
- [ ] Add time and space complexity notes to key solutions

---

## Notes

- There is no single build system or test suite; each file is compiled and tested independently.
- Filenames follow the original problem names where possible, and the collection is not yet organized into folders.
- Problem statements and judge test data are not included. Please refer to the original platform for full statements and constraints.

---

## Author

**[Your Name]**, CSE, CUET
[GitHub](https://github.com/[your-username]) · [LinkedIn](https://linkedin.com/in/[your-profile]) · [Codeforces](https://codeforces.com/profile/[your-handle])

<div align="center">

If this repository helps you, consider giving it a star.

</div>
