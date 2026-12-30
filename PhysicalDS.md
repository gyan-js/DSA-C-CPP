
# Physical Data Structures in C
## Notes on Array and Linked List

## 1. Introduction to Physical Data Structures

A **Physical Data Structure** refers to the way data is physically organized and stored in computer memory.

In C programming, data structures help us store, organize, access, and manage data efficiently.

Physical data structures are mainly classified into two types:

1. **Array**
2. **Linked List**

Both are used to store collections of data, but they differ in how they allocate memory and access elements.

---

# 2. Array

## Definition

An **Array** is a linear data structure that stores multiple elements of the same data type in a collection of contiguous (continuous) memory locations.

Each element of an array is identified using an index, starting from `0`.

### Example

```c
int arr[5] = {10, 20, 30, 40, 50};
```

### Array Representation

| Index | 0 | 1 | 2 | 3 | 4 |
|-------|---|---|---|---|---|
| Value | 10 | 20 | 30 | 40 | 50 |

Elements are stored in consecutive memory locations.

## Characteristics of Array

1. Stores elements of the same data type.
2. Memory is allocated in contiguous locations.
3. Array size is generally fixed when declared.
4. Elements can be accessed directly using their index.
5. Insertion and deletion can be costly because elements may need to be shifted.
6. It provides fast access to elements.

## Types of Arrays

### 1. One-Dimensional Array

A one-dimensional array stores elements in a single row or list.

**Example:**

```c
#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
```

**Output:**

```text
10 20 30 40 50
```

### 2. Two-Dimensional Array

A two-dimensional array stores data in rows and columns, similar to a matrix.

**Example:**

```c
#include <stdio.h>

int main() {
    int arr[2][3] = {
        {10, 20, 30},
        {40, 50, 60}
    };

    printf("%d", arr[1][2]);

    return 0;
}
```

**Output:**

```text
60
```

## Advantages of Array

- Easy to understand and implement.
- Provides fast random access using indexes.
- Requires less memory compared to linked lists in many cases.
- Useful for storing a fixed number of similar elements.

## Disadvantages of Array

- Usually has a fixed size.
- Insertion and deletion are difficult.
- Requires contiguous memory allocation.
- Memory may be wasted if the declared size is larger than the required size.

## Applications of Array

- Storing student marks.
- Storing employee records.
- Matrix operations.
- Searching and sorting algorithms.
- Implementing stacks and queues.

---

# 3. Linked List

## Definition

A **Linked List** is a linear data structure in which elements are stored in separate memory locations called nodes.

Each node contains two parts:

1. **Data:** Stores the actual value.
2. **Pointer:** Stores the address of the next node.

Unlike arrays, linked list nodes do not need to be stored in contiguous memory locations.

### Structure of a Node

In C, a linked list node is created using a `struct`.

```c
struct Node {
    int data;
    struct Node *next;
};
```

Here:
- `data` stores the value.
- `next` stores the address of the next node.

### Linked List Representation

```text
+------+------+
|  10  | Next | ---> +------+------+
+------+------+      |  20  | Next | ---> +------+------+
                     +------+------+      |  30  | NULL |
                                           +------+------+
```

Each node points to the next node. The last node points to `NULL`.

## Characteristics of Linked List

1. It consists of nodes connected through pointers.
2. Memory is allocated dynamically.
3. Nodes are not stored in contiguous memory locations.
4. Its size can grow or shrink during program execution.
5. Direct access using an index is not possible.
6. Insertion and deletion are easier when the required node position is known.

## Types of Linked Lists

### 1. Singly Linked List

A singly linked list is a linked list in which each node contains data and a pointer to the next node.

**Representation:**

```text
10 → 20 → 30 → NULL
```

Each node points only to the next node.

### 2. Doubly Linked List

A doubly linked list is a linked list in which each node contains three parts:

- Previous pointer
- Data
- Next pointer

**Representation:**

```text
NULL ← 10 ⇄ 20 ⇄ 30 → NULL
```

It allows traversal in both forward and backward directions.

### 3. Circular Linked List

A circular linked list is a linked list in which the last node points back to the first node instead of NULL.

**Representation:**

```text
10 → 20 → 30
↑         |
└─────────┘
```

It forms a circular structure.

## Creating a Linked List in C

**Example:**

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {

    struct Node *head, *second, *third;

    head = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));

    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = NULL;

    struct Node *temp = head;

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL");

    free(head);
    free(second);
    free(third);

    return 0;
}
```

**Output:**

```text
10 -> 20 -> 30 -> NULL
```

## Advantages of Linked List

- Dynamic memory allocation.
- Size can increase or decrease during execution.
- Insertion and deletion are easier than arrays in suitable positions.
- Does not require contiguous memory.
- Efficient memory utilization when the number of elements changes frequently.

## Disadvantages of Linked List

- Requires extra memory for pointers.
- Does not support direct or random access.
- Traversal is slower compared to array indexing.
- Implementation is more complex.
- Pointer handling can cause errors if not managed properly.

## Applications of Linked List

- Implementing stacks and queues.
- Music playlists.
- Browser history navigation.
- Memory management.
- Graph representation.
- Undo and redo operations.

---

# 4. Difference Between Array and Linked List

| Basis | Array | Linked List |
|---|---|---|
| Memory allocation | Contiguous | Non-contiguous |
| Size | Generally fixed | Dynamic |
| Memory usage | No pointer overhead | Extra memory for pointers |
| Access | Direct access | Sequential access |
| Insertion | Costly | Easier at known positions |
| Deletion | Costly | Easier at known positions |
| Searching | Linear search | Linear search |
| Memory allocation | Usually static or automatic | Dynamic |
| Implementation | Simple | Comparatively complex |

## Time Complexity Comparison

| Operation | Array | Linked List |
|---|---|---|
| Access by index | O(1) | O(n) |
| Searching | O(n) | O(n) |
| Insertion at beginning | O(n) | O(1) |
| Deletion at beginning | O(n) | O(1) |
| Insertion at end | O(1)* | O(n)** |

\* Array assumes available capacity and insertion at the end.

\** Linked list assumes no tail pointer.

---

# 5. Conclusion

Array and Linked List are two important physical data structures in C programming.

- **Array:** Best when the number of elements is known and fast element access is required.
- **Linked List:** Best when the number of elements changes frequently and insertion or deletion is required.

Both data structures have their own advantages and disadvantages. Choosing the right data structure depends on the requirements of the program.

---

# 6. Important Questions for Exams

1. What is a physical data structure?
2. Define an array with an example.
3. Explain the characteristics of an array.
4. What are the different types of arrays?
5. Define a linked list.
6. Explain the structure of a node in C.
7. What are the different types of linked lists?
8. Differentiate between array and linked list.
9. Explain the advantages and disadvantages of linked lists.
10. Write a C program to create and display a singly linked list.

---

## Important Points to Remember

- Array = Contiguous memory + Index-based access.
- Linked List = Nodes + Pointers + Dynamic memory allocation.
- Array access = O(1).
- Linked List access = O(n).
- Last node of a singly linked list = NULL.
