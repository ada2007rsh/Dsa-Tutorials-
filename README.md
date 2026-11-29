# DSA Tutorials

A beginner-friendly collection of Data Structures and Algorithms (DSA) programs written in C. This repository demonstrates core concepts with menu-driven and simple console programs that are suitable for C programming practice, laboratory work, revision, and interviews.

## Table of Contents

- [Repository Structure](#repository-structure)
- [Topics Covered](#topics-covered)
- [Prerequisites](#prerequisites)
- [Compile and Run](#compile-and-run)
- [Program Guide](#program-guide)
  - [Linear Search](#linear-search)
  - [Binary Search](#binary-search)
  - [One-Dimensional Array Operations](#one-dimensional-array-operations)
  - [Two-Dimensional Array Operations](#two-dimensional-array-operations)
  - [Stack Operations](#stack-operations)
  - [Queue Operations](#queue-operations)
- [Complexity Summary](#complexity-summary)
- [Input and Position Rules](#input-and-position-rules)
- [Important Implementation Notes](#important-implementation-notes)
- [Learning Path](#learning-path)
- [Contributing](#contributing)

## Repository Structure

| File | Description |
|---|---|
| [01_LinearSearch.c](01_LinearSearch.c) | Searches for a value by checking each array element from left to right |
| [02_BinarySearch.c](02_BinarySearch.c) | Searches for a value in an array using the divide-and-conquer approach |
| [03_1dArrayOperation.c](03_1dArrayOperation.c) | Menu-driven display, insertion, deletion, and linear search for a 1D array |
| [04_2dArrayOperation.c](04_2dArrayOperation.c) | Menu-driven display, insertion, deletion, search, and update for a 2D array |
| [05_StacksOperation.c](05_StacksOperation.c) | Menu-driven array implementation of a stack |
| [06_QueueOperation.c](06_QueueOperation.c) | Menu-driven array implementation of a linear queue |
| `*.exe` | Precompiled Windows executables corresponding to selected C programs |

The `.exe` files are platform-specific and may not work on Linux or macOS. It is recommended to compile the `.c` source files on the current system.

## Topics Covered

- Arrays and multidimensional arrays
- Linear search
- Binary search
- Array insertion and deletion
- Element search and update
- Stack operations using LIFO
- Linear queue operations using FIFO
- Overflow and underflow conditions
- Menu-driven console programs
- Basic C input, validation, functions, and control structures

## Prerequisites

- A C compiler such as GCC, Clang, or MinGW
- A command line or terminal
- Basic knowledge of C variables, arrays, loops, functions, `scanf`, `printf`, and `switch`
- On Windows, PowerShell or Command Prompt
- On Linux or macOS, GCC or Clang

Check whether GCC is installed:

```bash
gcc --version
```

## Compile and Run

Clone the repository:

```bash
git clone https://github.com/ada2007rsh/Dsa-Tutorials-.git
cd Dsa-Tutorials-
```

### Windows

Using GCC or MinGW:

```powershell
gcc 01_LinearSearch.c -o 01_LinearSearch.exe
.\01_LinearSearch.exe
```

Compile and run every program from PowerShell:

```powershell
gcc 01_LinearSearch.c -o 01_LinearSearch.exe
gcc 02_BinarySearch.c -o 02_BinarySearch.exe
gcc 03_1dArrayOperation.c -o 03_1dArrayOperation.exe
gcc 04_2dArrayOperation.c -o 04_2dArrayOperation.exe
gcc 05_StacksOperation.c -o 05_StacksOperation.exe
gcc 06_QueueOperation.c -o 06_QueueOperation.exe

.\01_LinearSearch.exe
.\02_BinarySearch.exe
.\03_1dArrayOperation.exe
.\04_2dArrayOperation.exe
.\05_StacksOperation.exe
.\06_QueueOperation.exe
```

### Linux and macOS

```bash
gcc 03_1dArrayOperation.c -o 01d_array_operations
./01d_array_operations
```

Repeat the compilation by replacing the source and output names for each program.

## Program Guide

### Linear Search

**Source:** [01_LinearSearch.c](01_LinearSearch.c)

The program:

1. Reads the number of elements.
2. Creates a variable-length 1D array.
3. Reads the array values.
4. Reads the value to search.
5. Checks each element sequentially.
6. Prints the 1-based position and 0-based index when found.
7. Prints `element not found!!` when the value is absent.

Example:

```text
Input array: 10 20 30 40
Search value: 30
Position: 3
Index: 2
```

**Characteristics**

- Works on sorted or unsorted arrays.
- Stops as soon as the first match is found.
- Time complexity: `O(n)` in the worst case.
- Space complexity: `O(1)` for the search operation.

### Binary Search

**Source:** [02_BinarySearch.c](02_BinarySearch.c)

The program calculates the middle index, compares the middle value with the search key, and repeatedly searches only the left or right half.

Required conditions:

- The array must be sorted in ascending order.
- The search value must be an integer.

The program reports the zero-based index of a matching element. For a value at position 3 in the array, the displayed index is `2`.

**Characteristics**

- Much faster than linear search for large sorted arrays.
- Time complexity: `O(log n)`.
- Space complexity: `O(1)` in this implementation.
- It is not guaranteed to find the correct result if the input array is unsorted.

### One-Dimensional Array Operations

**Source:** [03_1dArrayOperation.c](03_1dArrayOperation.c)

This menu-driven program supports:

- **Display:** prints all stored elements.
- **Insert:** inserts a value at a 1-based position and shifts later elements right.
- **Delete:** removes an element at a 1-based position and shifts later elements left.
- **Search:** finds the first matching value.
- **Exit:** stops the program.

The array has a fixed maximum size of `100`.

Example insertion:

```text
Array: 10 20 40
Insert 30 at position 3
Result: 10 20 30 40
```

Example deletion:

```text
Array: 10 20 30 40
Delete position 2
Result: 10 30 40
```

**Menu positions**

```text
1. Display
2. Insert
3. Delete
4. Search
5. Exit
```

### Two-Dimensional Array Operations

**Source:** [04_2dArrayOperation.c](04_2dArrayOperation.c)

This program creates a maximum `10 x 10` integer array and provides:

- **Display:** prints elements in rows and columns.
- **Insert:** writes a value at a valid zero-based row and column.
- **Delete:** replaces an element with `0`.
- **Search:** prints every matching row and column position.
- **Update:** replaces an existing element with a new value.
- **Exit:** stops the program.

Rows and columns are:

- Entered at zero-based positions in the menu operations.
- Limited to indices `0` through `r - 1` and `0` through `c - 1`.
- Not shifted during insertion or deletion because the 2D array has fixed dimensions.

Example:

```text
Array dimensions: 2 x 3
Matrix:
1 2 3
4 5 6

Update position (1, 2) to 9
Matrix:
1 2 3
4 5 9
```

### Stack Operations

**Source:** [05_StacksOperation.c](05_StacksOperation.c)

A stack follows **Last-In, First-Out (LIFO)**. The last value pushed is the first value popped.

The program uses:

- A fixed array of size `4`.
- `top = -1` for an empty stack.
- `top = MAX - 1` for a full stack.

Available operations:

| Choice | Operation | Description |
|---|---|---|
| 1 | Push | Inserts a value at the top |
| 2 | Pop | Removes the top value |
| 3 | Peek | Displays the top value without removing it |
| 4 | Display | Prints values from top to bottom |
| 5 | Check Empty | Reports whether the stack is empty |
| 6 | Check Full | Reports whether the stack is full |
| 7 | Exit | Ends the program |

Stack boundary conditions:

- **Overflow:** occurs when pushing while `top == MAX - 1`.
- **Underflow:** occurs when popping or peeking an empty stack.

### Queue Operations

**Source:** [06_QueueOperation.c](06_QueueOperation.c)

A queue follows **First-In, First-Out (FIFO)**. The first value inserted is the first value removed.

The program uses:

- A fixed linear queue of size `5`.
- `front` to track removal.
- `rear` to track insertion.
- `front = rear = -1` when the queue is empty.

Available operations:

| Choice | Operation | Description |
|---|---|---|
| 1 | Enqueue | Inserts a value at the rear |
| 2 | Dequeue | Removes a value from the front |
| 3 | Peek | Displays the front value |
| 4 | Display | Prints values from front to rear |
| 5 | Is Empty | Reports whether the queue is empty |
| 6 | Is Full | Reports whether the queue is full |
| 7 | Exit | Ends the program |

Queue boundary conditions:

- **Overflow:** occurs when `rear == MAX - 1`.
- **Underflow:** occurs when the queue is empty.

This implementation is a linear queue, not a circular queue. It cannot reuse free positions before the current `front` until the queue is emptied.

## Complexity Summary

| Operation or Program | Time Complexity |
|---|---|
| Linear search — average/worst case | `O(n)` |
| Binary search — worst case | `O(log n)` |
| 1D display | `O(n)` |
| 1D insertion/deletion at a position | `O(n)` because elements shift |
| 1D linear search | `O(n)` |
| 2D display/search | `O(r × c)` |
| 2D insert/delete/update | `O(1)` at an already valid position |
| Stack push/pop/peek/display | `O(1)` / `O(1)` / `O(1)` / `O(n)` |
| Queue enqueue/dequeue/peek/display | `O(1)` / `O(1)` / `O(1)` / `O(n)` |

## Input and Position Rules

- Enter integers only for the menu choices and data values.
- Array insertion and deletion in `03_1dArrayOperation.c` use 1-based positions.
- Search results in `03_1dArrayOperation.c` use 1-based positions.
- Array indices in `01_LinearSearch.c`, `02_BinarySearch.c`, and `04_2dArrayOperation.c` are 0-based.
- The linear search prints both 1-based position and 0-based index.
- The binary search prints 0-based index and requires a sorted ascending array.
- Invalid 2D positions, 1D positions, and menu choices are rejected or ignored as designed.
- For the 2D array, deletion means setting the target cell to `0`; it does not remove its row or column.

## Important Implementation Notes

- `03_1dArrayOperation.c` limits the array to 100 elements.
- `04_2dArrayOperation.c` limits the dimensions to `10 x 10`.
- `05_StacksOperation.c` has a fixed stack capacity of 4.
- `06_QueueOperation.c` has a fixed queue capacity of 5.
- The stack and queue implementations use global arrays and `front`, `rear`, or `top` variables.
- The queue is linear and will report overflow if its rear reaches the maximum index, even if space may exist before the front.
- Binary search assumes ascending sorted input; the source program does not sort or validate the array.
- Compiling with warnings enabled is recommended:

```bash
gcc -Wall -Wextra -pedantic 06_QueueOperation.c -o queue
```

## Learning Path

For a structured understanding, study the programs in this order:

1. [01_LinearSearch.c](01_LinearSearch.c) - sequential searching
2. [02_BinarySearch.c](02_BinarySearch.c) - logarithmic searching
3. [03_1dArrayOperation.c](03_1dArrayOperation.c) - 1D storage and shifting
4. [04_2dArrayOperation.c](04_2dArrayOperation.c) - row and column indexing
5. [05_StacksOperation.c](05_StacksOperation.c) - LIFO behavior
6. [06_QueueOperation.c](06_QueueOperation.c) - FIFO behavior

Suggested practice:

- Compare linear and binary search with ordered and unordered data.
- Count shifts during 1D insertion and deletion.
- Add duplicate-element behavior to array search programs.
- Convert the linear queue into a circular queue.
- Change stack and queue capacities and test overflow and underflow.
- Add complete input validation for menu and boundary cases.
- Rewrite the programs using structures or dynamic memory allocation.

## Contributing

Contributions are welcome. You can contribute by:

1. Forking the repository.
2. Creating a separate feature branch.
3. Improving code readability or input validation.
4. Adding related DSA examples.
5. Testing the program on GCC or another C compiler.
6. Submitting a clear pull request describing the change.
