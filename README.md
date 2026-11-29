# DSA Tutorials

A collection of beginner-friendly Data Structures and Algorithms implemented in C. Each program demonstrates a core concept using console input and menu-driven interactions where applicable.

## Table of Contents

- [Repository Files](#repository-files)
- [Topics Covered](#topics-covered)
- [Requirements](#requirements)
- [Compile and Run](#compile-and-run)
- [Program Documentation](#program-documentation)
  - [01 - Linear Search](#01---linear-search)
  - [02 - Binary Search](#02---binary-search)
  - [03 - 1D Array Operations](#03---1d-array-operations)
  - [04 - 2D Array Operations](#04---2d-array-operations)
  - [05 - Stack Operations](#05---stack-operations)
  - [06 - Linear Queue Operations](#06---linear-queue-operations)
  - [07 - Singly Linked List](#07---singly-linked-list)
  - [08 - Binary Tree](#08---binary-tree)
  - [09 - Depth-First Search](#09---depth-first-search)
- [Function Reference](#function-reference)
- [Complexity Summary](#complexity-summary)
- [Input and Index Rules](#input-and-index-rules)
- [Limitations](#limitations)
- [Learning Path](#learning-path)

## Repository Files

| File | Concept |
|---|---|
| [01_LinearSearch.c](01_LinearSearch.c) | Sequential search in an array |
| [02_BinarySearch.c](02_BinarySearch.c) | Divide-and-conquer search in a sorted array |
| [03_1dArrayOperation.c](03_1dArrayOperation.c) | 1D array display, insertion, deletion, and search |
| [04_2dArrayOperation.c](04_2dArrayOperation.c) | 2D array display, insertion, deletion, search, and update |
| [05_StacksOperation.c](05_StacksOperation.c) | Array-based stack with overflow and underflow checks |
| [06_QueueOperation.c](06_QueueOperation.c) | Array-based linear queue |
| [07_SinglyLinkedList.c](07_SinglyLinkedList.c) | Linked list insertion, deletion, and display |
| [08_BinaryTree.c](08_BinaryTree.c) | Recursive binary-tree creation and traversal |
| [09_DepthFirstSearch.c](09_DepthFirstSearch.c) | DFS for an undirected graph using an adjacency list |
| `*.exe` | Existing Windows executables for selected source programs |

The executable files are platform-specific. Compile the `.c` files instead of relying on the included executables on a different operating system.

## Topics Covered

- Arrays and 2D arrays
- Linear and binary search
- Stack and queue operations
- Singly linked lists
- Binary trees
- Graph representation with adjacency lists
- Depth-first graph traversal
- Recursion
- Dynamic memory allocation
- Overflow and underflow conditions
- 1-based and 0-based indexing

## Requirements

- A C compiler such as GCC, Clang, or MinGW
- A terminal or command prompt
- Basic familiarity with arrays, loops, pointers, structures, functions, `scanf`, and `printf`

Check GCC:

```powershell
gcc --version
```

## Compile and Run

### Windows

```powershell
cd Dsa-Tutorials-

gcc 01_LinearSearch.c -o 01_LinearSearch.exe
gcc 02_BinarySearch.c -o 02_BinarySearch.exe
gcc 03_1dArrayOperation.c -o 03_1dArrayOperation.exe
gcc 04_2dArrayOperation.c -o 04_2dArrayOperation.exe
gcc 05_StacksOperation.c -o 05_StacksOperation.exe
gcc 06_QueueOperation.c -o 06_QueueOperation.exe
gcc 07_SinglyLinkedList.c -o 07_SinglyLinkedList.exe
gcc 08_BinaryTree.c -o 08_BinaryTree.exe
gcc 09_DepthFirstSearch.c -o 09_DepthFirstSearch.exe

.\05_StacksOperation.exe
```

Replace the source and executable names to run another program.

### Linux and macOS

```bash
gcc 07_SinglyLinkedList.c -o singly_linked_list
./singly_linked_list
```

For warning-enabled compilation:

```bash
gcc -Wall -Wextra -pedantic 09_DepthFirstSearch.c -o depth_first_search
```

## Program Documentation

### 01 - Linear Search

**Source:** [01_LinearSearch.c](01_LinearSearch.c)

The program asks for:

1. Number of array elements.
2. Array elements.
3. Value to search.

It scans from index `0` to `n-1`. The first matching element is displayed as:

- A 1-based position.
- A 0-based array index.

If no match is found, it prints `element not found!!`.

Example:

```text
Array: 10 20 30 40
Search: 30
Position: 3
Index: 2
```

**Time complexity:** `O(n)` worst and average case; `O(1)` best case.  
**Space complexity:** `O(n)` because this implementation uses a variable-length array, with `O(1)` extra search space.

### 02 - Binary Search

**Source:** [02_BinarySearch.c](02_BinarySearch.c)

The program reads:

1. Number of elements.
2. Ascending-sorted integer elements.
3. Element to find.

It repeatedly calculates `mid = (left + right) / 2`:

- If `array[mid]` equals the search value, it prints `mid`.
- If `array[mid]` is smaller, the search continues in the right half.
- If `array[mid]` is larger, the search continues in the left half.

The displayed result is a 0-based array index. The program prints `element not found` for an absent value.

**Requirement:** The input array must be sorted in ascending order. The program does not sort or validate the array.

**Time complexity:** `O(log n)`.  
**Space complexity:** `O(n)` for the array plus `O(1)` extra space for the iterative implementation.

### 03 - 1D Array Operations

**Source:** [03_1dArrayOperation.c](03_1dArrayOperation.c)

The program has a fixed maximum capacity of 100 elements. It first reads the initial size and values, then displays a menu.

| Choice | Operation | Behavior |
|---|---|---|
| 1 | Display | Prints every element from index `0` to `n-1` |
| 2 | Insert | Enters a 1-based position and value; shifts elements right |
| 3 | Delete | Deletes a 1-based position; shifts later elements left |
| 4 | Search | Finds the first occurrence and prints its 1-based position |
| 5 | Exit | Stops the program |

Insertion example:

```text
Before: 10 20 40
Insert 30 at position 3
After:  10 20 30 40
```

Deletion example:

```text
Before: 10 20 30 40
Delete position 2
After:  10 30 40
```

The implementation does not validate initial size, position range, or array overflow.

### 04 - 2D Array Operations

**Source:** [04_2dArrayOperation.c](04_2dArrayOperation.c)

The program creates an integer array of at most `10 x 10` and reads `r` rows and `c` columns.

| Choice | Operation | Behavior |
|---|---|---|
| 1 | Display | Prints the matrix in row-major format |
| 2 | Insert | Writes a value to a valid 0-based row and column |
| 3 | Delete | Replaces a valid cell with `0` |
| 4 | Search | Prints every matching 0-based row and column |
| 5 | Update | Replaces an existing cell value |
| 6 | Exit | Stops the program |

The `insert` and `delete` operations do not shift surrounding cells. Deletion removes the value conceptually by storing `0`; it does not remove a row or column.

Valid row indices are `0` through `r-1`, and valid column indices are `0` through `c-1`.

### 05 - Stack Operations

**Source:** [05_StacksOperation.c](05_StacksOperation.c)

This is an array-based stack implementing **Last-In, First-Out (LIFO)**.

- Global array capacity: `4`
- Macro: `MAX`
- Empty state: `top == -1`
- Full state: `top == MAX - 1`

| Choice | Function | Behavior |
|---|---|---|
| 1 | `push()` | Inserts a value at the top |
| 2 | `pop()` | Removes and prints the top value |
| 3 | `peek()` | Displays the top value without removal |
| 4 | `display()` | Prints values from top to bottom |
| 5 | `isEmpty()` | Reports whether the stack is empty |
| 6 | `isFull()` | Reports whether the stack is full |
| 7 | `main()` exit branch | Stops the program |

**Overflow:** pushing when the stack is full.  
**Underflow:** popping or peeking an empty stack.

### 06 - Linear Queue Operations

**Source:** [06_QueueOperation.c](06_QueueOperation.c)

This is an array-based linear queue implementing **First-In, First-Out (FIFO)**.

- Array capacity: `5`
- Macro: `MAX`
- Empty state: `front == -1`
- Initial state: `front = -1`, `rear = -1`

| Choice | Function | Behavior |
|---|---|---|
| 1 | `enqueue()` | Inserts a value at `rear` |
| 2 | `dequeue()` | Removes and prints the front value |
| 3 | Inline code | Displays the front value without removal |
| 4 | `display()` | Prints values from front to rear |
| 5 | Inline code | Reports whether the queue is empty |
| 6 | Inline code | Reports whether `rear` reached the final index |
| 7 | Inline code | Stops the program |

**Overflow:** `rear == MAX - 1`.  
**Underflow:** dequeue or peek when `front == -1`.

After the last element is removed, `front` and `rear` return to `-1`. This is a linear queue, so it cannot reuse deleted positions before `front`; it requires the queue to become empty before full reuse of the array.

### 07 - Singly Linked List

**Source:** [07_SinglyLinkedList.c](07_SinglyLinkedList.c)

The program stores integers in dynamically allocated nodes:

```c
struct node {
    int data;
    struct node *next;
};
```

`head` points to the first node and is `NULL` for an empty list.

| Choice | Function | Behavior |
|---|---|---|
| 1 | `insert()` | Allocates a node and inserts it at a 1-based position |
| 2 | `delete()` | Frees a node at a 1-based position |
| 3 | `display()` | Prints `data ->` links and ends with `NULL` |
| 4 | Exit | Stops the program |

Insertion at position `1` becomes the new head. Invalid positions are detected during traversal and print `Invalid position`. The deleted node memory is released with `free`.

**Time complexity:** insertion/deletion at head `O(1)`; insertion/deletion at an arbitrary position `O(n)`; display `O(n)`.

### 08 - Binary Tree

**Source:** [08_BinaryTree.c](08_BinaryTree.c)

The program creates a binary tree recursively. Each node contains:

```c
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
```

The user enters node values in preorder-like construction format. Entering `-1` returns `NULL` and creates no node.

| Function | Purpose |
|---|---|
| `createNode(value)` | Allocates and initializes a node |
| `createTree()` | Recursively reads and creates left and right subtrees |
| `preorder(root)` | Visits root, left subtree, then right subtree |
| `inorder(root)` | Visits left subtree, root, then right subtree |
| `postorder(root)` | Visits left subtree, right subtree, then root |

After construction, the program prints all three traversals. Example order for a root `10` with left child `20` and right child `30`:

```text
Preorder:  10 20 30
Inorder:   20 10 30
Postorder: 20 30 10
```

Memory allocation failure prints `Memory allocation failed!` and exits.

**Time complexity:** creation and every traversal visit each node once, so `O(n)` for `n` nodes.  
**Auxiliary recursion space:** `O(h)`, where `h` is the tree height.

### 09 - Depth-First Search

**Source:** [09_DepthFirstSearch.c](09_DepthFirstSearch.c)

The program reads:

1. Number of vertices.
2. Number of edges.
3. Edge pairs.
4. Starting vertex.

It represents the graph as an array of linked adjacency lists. For each undirected edge `(u, v)`, `addEdge` inserts `v` into `adj[u]` and `u` into `adj[v]`.

| Function | Purpose |
|---|---|
| `addEdge(adj, u, v)` | Allocates and adds one directed adjacency-list edge |
| `DFS(adj, v, visited)` | Marks a vertex, prints it, and recursively visits unvisited neighbors |

The `visited` array prevents repeated visits and infinite recursion in cycles.

Example:

```text
Vertices: 4
Edges: 0 1, 0 2, 1 3
Start: 0
DFS: 0 2 1 3
```

The actual neighbor order depends on each edge's linked-list insertion order and may differ from this example.

**Time complexity:** `O(V + E)` for `V` vertices and `E` edges.  
**Auxiliary space:** `O(V)` for visited storage plus recursion stack.

## Function Reference

| File | Functions | Primary purpose |
|---|---|---|
| [05_StacksOperation.c](05_StacksOperation.c) | `push`, `pop`, `peek`, `display`, `isEmpty`, `isFull`, `main` | Manage and inspect a fixed array stack |
| [06_QueueOperation.c](06_QueueOperation.c) | `enqueue`, `dequeue`, `display`, `main` | Manage and inspect a fixed linear queue |
| [07_SinglyLinkedList.c](07_SinglyLinkedList.c) | `insert`, `delete`, `display`, `main` | Dynamically manage singly linked nodes |
| [08_BinaryTree.c](08_BinaryTree.c) | `createNode`, `createTree`, `preorder`, `inorder`, `postorder`, `main` | Build and recursively traverse a binary tree |
| [09_DepthFirstSearch.c](09_DepthFirstSearch.c) | `addEdge`, `DFS`, `main` | Build an undirected adjacency list and traverse it |

The linear-search, binary-search, and array menu programs implement their operations directly in `main`; they do not define separate operation functions.

## Complexity Summary

| Operation or Program | Time Complexity | Auxiliary/Extra Space |
|---|---:|---:|
| Linear search | `O(n)` worst case | `O(1)` search space |
| Binary search | `O(log n)` | `O(1)` |
| 1D display/search | `O(n)` | `O(1)` |
| 1D insertion/deletion | `O(n)` because elements shift | `O(1)` |
| 2D display/search | `O(r × c)` | `O(1)` |
| 2D insert/delete/update | `O(1)` per valid cell | `O(1)` |
| Stack push/pop/peek | `O(1)` | `O(1)` |
| Stack display | `O(n)` | `O(1)` |
| Queue enqueue/dequeue/peek | `O(1)` | `O(1)` |
| Queue display | `O(n)` | `O(1)` |
| Singly linked list insertion/deletion | `O(1)` at head, `O(n)` elsewhere | `O(1)` |
| Singly linked list display | `O(n)` | `O(1)` |
| Binary tree create/traverse | `O(n)` | `O(h)` recursion stack |
| DFS traversal | `O(V + E)` | `O(V)` |

## Input and Index Rules

- Enter integer menu choices and integer data unless a program explicitly says otherwise.
- Linear search reports both 1-based position and 0-based index.
- Binary search and 2D operations use 0-based indices.
- Singly linked-list and 1D insertion/deletion positions are 1-based.
- Binary-tree `-1` means no child or no node.
- In 2D search, every matching cell is printed.
- In 2D deletion, the target is set to `0`.
- For DFS, enter vertex numbers within `0` through `n-1`.

## Limitations

- Most programs contain minimal or no input validation.
- The 1D array capacity is 100; the initial size is not checked against this limit.
- 1D insertion/deletion positions and overflow conditions may cause invalid memory access.
- The 2D array dimensions must be between `1` and `10`.
- The stack capacity is fixed at 4.
- The linear queue capacity is fixed at 5 and cannot reuse freed positions until fully empty.
- Binary search requires sorted ascending input.
- Singly linked-list insertion checks for an invalid traversal position, but deletion has no `malloc` failure or general list-safety validation.
- The binary tree does not provide an explicit `free` function for tree memory.
- DFS supports at most 10 vertices through fixed arrays `adj[10]` and `visited[10]`; edge and starting-vertex values are not validated.
- The DFS graph is treated as undirected because both directions are added for every edge.
- Existing `.exe` files may be stale and should be regenerated from the source.

## Learning Path

1. Study linear search before binary search.
2. Learn 1D array shifting before 2D fixed-array operations.
3. Understand stack overflow and underflow before queue operations.
4. Compare the linked list's dynamic nodes with fixed-capacity arrays.
5. Build the binary tree recursively and compare preorder, inorder, and postorder.
6. Learn adjacency-list construction before DFS.

Suggested practice:

- Add complete input and boundary validation.
- Convert the linear queue to a circular queue.
- Add search by value to the singly linked list.
- Implement iterative tree traversals.
- Add a post-traversal tree-memory cleanup function.
- Validate DFS vertex ranges.
