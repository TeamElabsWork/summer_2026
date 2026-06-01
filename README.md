# STL & File Handling — C++ Task

> [!NOTE]  
> All code documentations & this README have been generated with the help of [Claude AI](https://claude.ai/).

A collection of C++ programs demonstrating the C++ Standard Template Library (STL) containers, algorithms, and file I/O operations.

---

## Table of Contents

- [Overview](#overview)
- [Programs](#programs)
  - [Question 1 — Vector Manipulation](#question-1--vector-manipulation)
  - [Question 2 — Lottery Number Generator](#question-2--lottery-number-generator)
  - [Question 3 — Birthday Lookup (File I/O + Map)](#question-3--birthday-lookup-file-io--map)
  - [Question 4 — Bidirectional Deque Sorter](#question-4--bidirectional-deque-sorter)
  - [Question 5 — Dual List with File Output](#question-5--dual-list-with-file-output)
  - [WindGauge — Sliding Window Wind Monitor](#windgauge--sliding-window-wind-monitor)
- [STL Concepts Covered](#stl-concepts-covered)
- [How to Compile & Run](#how-to-compile--run)
- [File Structure](#file-structure)

---

## Overview

This task covers practical usage of the most important C++ STL containers and their associated algorithms, as well as standard file I/O via `ifstream` and `ofstream`. Each question isolates one or two core concepts, and the WindGauge mini-project integrates several of them into a class-based design.

---

## Programs

### Question 1 — Vector Manipulation

**File:** `question1.cpp`

Demonstrates sequential operations on a `std::vector<int>` using STL algorithms:

| Operation | STL Used |
|---|---|
| Fill 1 to 30 | `std::iota` |
| Append element | `vector::push_back` |
| Reverse in-place | `std::reverse` |
| Replace all occurrences of a value | `std::replace` |
| Iterator-based traversal | `vector::iterator` |

**Sample Output:**
```
Original vector: 5 30 29 28 27 ... 2 1
Modified vector: 129 30 29 28 27 ... 2 1
```

---

### Question 2 — Lottery Number Generator

**File:** `question2.cpp`

Generates 6 unique random integers in the range [1, 49] using `std::set`.

| Feature | Detail |
|---|---|
| Uniqueness enforcement | `std::set` rejects duplicate inserts |
| Sorted output | `std::set` maintains ascending order automatically |
| Randomness | Seeded with `srand(time(nullptr))` |

**Sample Output:**
```
3 11 19 27 38 45
```
*(Values differ on every run)*

---

### Question 3 — Birthday Lookup (File I/O + Map)

**File:** `question3.cpp`  
**Requires:** `data.txt` in the working directory

Reads a name-birthday database from a file and performs a key lookup using `std::map`.

**Expected `data.txt` format:**
```
Alice Johnson
01/05/1998

Bob Smith
14/11/1995
```

| Feature | Detail |
|---|---|
| File reading | `std::ifstream` + `std::getline` |
| Key-value store | `std::map<string, string>` |
| Lookup | `map::find()` — O(log n) |
| Full name support | `getline` reads entire lines including spaces |

**Sample Interaction:**
```
Enter name: Alice Johnson
Birthday: 01/05/1998
```

---

### Question 4 — Bidirectional Deque Sorter

**File:** `question4.cpp`

Collects integers from the user and routes them to either end of a `std::deque<float>` based on sign, then inserts a `0` sentinel between negative and positive groups.

| Input | Inserted At |
|---|---|
| Positive number | Back of deque |
| Negative number | Front of deque |
| Zero (0) | Terminates input |

**Sample Interaction:**
```
Enter a number or 0 to exit: -3
Enter a number or 0 to exit: -1
Enter a number or 0 to exit: 4
Enter a number or 0 to exit: 7
Enter a number or 0 to exit: 0
Original deque: -1 -3 4 7
Modified deque: -1;-3;0;4;7
```

---

### Question 5 — Dual List with File Output

**File:** `question5.cpp`  
**Produces:** `listB.txt` in the working directory

Simultaneously maintains two `std::list<int>` containers from the same stream of input, writing one to the console and the other to a file.

| Container | Insertion | Order |
|---|---|---|
| List A | `push_back` | FIFO (original input order) |
| List B | `push_front` | LIFO (reverse of input order) |

- List A → printed to console  
- List B → written to `listB.txt`

**Sample Interaction:**
```
Enter a number: 10
Enter a number: 20
Enter a number: 30
Enter a number: -1
Console: 10 20 30
listB.txt: 30 20 10
```

---

### WindGauge — Sliding Window Wind Monitor

**Files:** `WindGauge.h`, `WindGauge.cpp`, `testWindGauge.cpp`

A class-based implementation of a rolling-window anemometer (wind gauge). Retains only the most recent `N` readings (default: 12) and provides live statistics.

**Class Interface:**

| Method | Description |
|---|---|
| `WindGauge(int period = 12)` | Constructs the gauge with a configurable window size |
| `currentWindSpeed(int speed)` | Records a new reading; evicts oldest if window is full |
| `highest() const` | Returns maximum reading in the current window |
| `lowest() const` | Returns minimum reading in the current window |
| `average() const` | Returns arithmetic mean of the current window |
| `dump() const` | Prints a formatted summary to stdout |

**Sliding Window Behaviour:**

```
Window size = 12
Readings 1–12  → window fills up, no eviction
Reading 13     → reading 1 is evicted (oldest dropped from front)
Reading 14     → reading 2 is evicted
...and so on.
```

**Internal Data Structure:** `std::deque<int>` — chosen for O(1) push at the back and O(1) pop from the front.

**Sample Output (after 15 total readings):**
```
Highest reading: 20
Lowest reading: 15
Average reading: 16.5833
```

---

## STL Concepts Covered

| STL Container / Feature | Used In |
|---|---|
| `std::vector` | Question 1 |
| `std::set` | Question 2 |
| `std::map` | Question 3 |
| `std::deque` | Question 4, WindGauge |
| `std::list` | Question 5 |
| `std::iota` | Question 1 |
| `std::reverse` | Question 1 |
| `std::replace` | Question 1 |
| `std::max_element` / `std::min_element` | WindGauge |
| `std::accumulate` | WindGauge |
| `std::ifstream` (file input) | Question 3 |
| `std::ofstream` (file output) | Question 5 |
| Iterator-based traversal | Q1, Q2, Q4 |
| Range-based for loop | Q4, Q5 |

---

## How to Compile & Run

All programs use standard C++11 or later. Compile using `g++`:

```bash
# Question 1
g++ -o q1 question1.cpp && ./q1

# Question 2
g++ -o q2 question2.cpp && ./q2

# Question 3 (requires data.txt in the same directory)
g++ -o q3 question3.cpp && ./q3

# Question 4
g++ -o q4 question4.cpp && ./q4

# Question 5 (generates listB.txt)
g++ -o q5 question5.cpp && ./q5

# WindGauge
g++ testWindGauge.cpp WindGauge.cpp -o testWindGauge
```

> **Note:** Questions 1–5 use `<bits/stdc++.h>`, which is a GCC-specific convenience header. If compiling on MSVC or Clang, replace it with the appropriate standard headers.

---

## File Structure

```
.
├── question1.cpp          # Vector: iota, reverse, replace
├── question2.cpp          # Set: unique random lottery numbers
├── question3.cpp          # Map + ifstream: birthday lookup
├── question4.cpp          # Deque: bidirectional insertion + sentinel
├── question5.cpp          # List + ofstream: dual list with file output
├── WindGauge.h            # WindGauge class declaration
├── WindGauge.cpp          # WindGauge class implementation
├── testWindGauge.cpp      # Driver / test program for WindGauge
└── README.md              # This file
```

---