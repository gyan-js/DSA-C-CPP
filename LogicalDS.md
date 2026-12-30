
# Logical Data Structures in C

Logical Data Structures are used to organize, store, and manage data in a particular manner. They help in performing operations such as insertion, deletion, searching, and traversal efficiently.

In C, logical data structures can be implemented using two major techniques:

- **Array Implementation**
- **Linked List Implementation**

There are five important logical data structures:

1. Stack
2. Queue
3. Tree
4. Graph
5. Hash Table

---

# 1. Stack (LIFO)

A **Stack** is a linear data structure that follows the **LIFO (Last In, First Out)** principle. This means the element inserted last will be deleted first.

### Important Points

- Insertion operation is called **PUSH**.
- Deletion operation is called **POP**.
- Both insertion and deletion take place at the **TOP**.
- Stack follows the LIFO principle.

**Real-Life Example:** A stack of plates. The plate placed last is removed first.

## Array Implementation

In an array implementation, a variable called `top` keeps track of the topmost element.

```c
#include <stdio.h>
#define SIZE 5

int stack[SIZE], top = -1;

void push(int x) {
    if (top == SIZE - 1)
        printf("Stack Overflow\n");
    else
        stack[++top] = x;
}

void pop() {
    if (top == -1)
        printf("Stack Underflow\n");
    else
        printf("Deleted: %d\n", stack[top--]);
}

int main() {
    push(10);
    push(20);
    push(30);

    pop();
    return 0;
}
```

## Linked List Implementation

In a linked list implementation, each node contains two parts:

- **Data:** Stores the element.
- **Next:** Stores the address of the next node.

Insertion and deletion take place at the head of the linked list.

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int x) {
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = x;
    newNode->next = top;
    top = newNode;
}

void pop() {
    if (top == NULL) {
        printf("Stack Underflow\n");
        return;
    }

    struct Node *temp = top;
    printf("Deleted: %d\n", temp->data);

    top = top->next;
    free(temp);
}
```

---

# 2. Queue (FIFO)

A **Queue** is a linear data structure that follows the **FIFO (First In, First Out)** principle. This means the element inserted first will be deleted first.

### Important Points

- Insertion operation is called **ENQUEUE**.
- Deletion operation is called **DEQUEUE**.
- Insertion takes place at the **REAR**.
- Deletion takes place at the **FRONT**.
- Queue follows the FIFO principle.

**Real-Life Example:** People standing in a ticket counter line. The person who comes first gets served first.

## Array Implementation

In an array implementation, two variables are used:

- `front`: Points to the first element.
- `rear`: Points to the last element.

```c
#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = 0, rear = -1;

void enqueue(int x) {
    if (rear == SIZE - 1)
        printf("Queue Full\n");
    else
        queue[++rear] = x;
}

void dequeue() {
    if (front > rear)
        printf("Queue Empty\n");
    else
        printf("Deleted: %d\n", queue[front++]);
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    dequeue();
    return 0;
}
```

## Linked List Implementation

In a linked list implementation, two pointers are maintained:

- `front`: Points to the first node.
- `rear`: Points to the last node.

Insertion takes place at the rear, while deletion takes place at the front.

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL, *rear = NULL;

void enqueue(int x) {
    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = x;
    newNode->next = NULL;

    if (rear == NULL)
        front = rear = newNode;
    else {
        rear->next = newNode;
        rear = newNode;
    }
}

void dequeue() {
    if (front == NULL) {
        printf("Queue Empty\n");
        return;
    }

    struct Node *temp = front;
    printf("Deleted: %d\n", temp->data);

    front = front->next;

    if (front == NULL)
        rear = NULL;

    free(temp);
}
```

---

# 3. Tree (Hierarchical Structure)

A **Tree** is a non-linear data structure in which nodes are connected through edges. It represents data in a hierarchical manner.

### Important Points

- The first node is called the **ROOT**.
- Each node can have child nodes.
- A node that has no children is called a **LEAF NODE**.
- Nodes are connected through edges.
- Trees are non-linear data structures.

**Real-Life Example:** Folder structure in a computer.

## Array Implementation

A Binary Tree can be represented using an array.

For a node at index `i` (0-based indexing):

| Operation | Formula |
|---|---|
| Left Child | `2*i + 1` |
| Right Child | `2*i + 2` |
| Parent | `(i-1)/2` |

### C Program

```c
#include <stdio.h>

int main() {
    int tree[7] = {10, 20, 30, 40, 50, 60, 70};

    printf("Root: %d\n", tree[0]);
    printf("Left Child: %d\n", tree[1]);
    printf("Right Child: %d\n", tree[2]);

    return 0;
}
```

## Linked List Implementation

In a linked list implementation of a Binary Tree, each node contains three parts:

1. **Data:** Stores the value.
2. **Left:** Points to the left child.
3. **Right:** Points to the right child.

### C Program

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

int main() {
    struct Node *root = malloc(sizeof(struct Node));

    root->data = 10;
    root->left = NULL;
    root->right = NULL;

    printf("Root Node: %d", root->data);

    free(root);
    return 0;
}
```

---

# 4. Graph (Network Structure)

A **Graph** is a non-linear data structure consisting of vertices (nodes) and edges (connections).

It is used to represent relationships and connections between different objects.

### Important Points

- **Vertex:** Represents a node.
- **Edge:** Represents a connection between two vertices.
- Graphs can be **Directed** or **Undirected**.
- A graph can contain cycles.
- Graphs are used to represent networks.

**Real-Life Examples:**

- Social networks
- Road maps
- Computer networks

## Array Implementation (Adjacency Matrix)

An **Adjacency Matrix** uses a 2D array to represent connections between vertices.

- `1` represents the presence of an edge.
- `0` represents the absence of an edge.

### C Program

```c
#include <stdio.h>

int main() {
    int graph[3][3] = {
        {0, 1, 1},
        {1, 0, 1},
        {1, 1, 0}
    };

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }

    return 0;
}
```

## Linked List Implementation (Adjacency List)

An **Adjacency List** uses linked lists to represent connections between vertices.

Each vertex maintains a linked list containing its connected vertices.

### C Program

```c
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int vertex;
    struct Node *next;
};

int main() {
    struct Node *head = malloc(sizeof(struct Node));

    head->vertex = 1;
    head->next = malloc(sizeof(struct Node));

    head->next->vertex = 2;
    head->next->next = NULL;

    printf("%d -> %d\n",
           head->vertex,
           head->next->vertex);

    free(head->next);
    free(head);

    return 0;
}
```

---

# 5. Hash Table (Key-Value Structure)

A **Hash Table** is a data structure that stores data in the form of key-value pairs.

It uses a **Hash Function** to calculate the index where a particular key should be stored.

### Important Points

- Stores data using keys and values.
- Uses a hash function to calculate the storage index.
- Provides fast searching, insertion, and deletion on average.
- A **Collision** occurs when two different keys generate the same index.
- Collisions can be handled using techniques such as Separate Chaining.

**Real-Life Examples:**

- Student records
- Dictionaries
- Database indexing

## Array Implementation

In an array implementation, a hash function calculates the index where the key will be stored.

For example:

\[
\text{Hash Index} = \text{Key} \bmod \text{SIZE}
\]

### C Program

```c
#include <stdio.h>
#define SIZE 10

int hashTable[SIZE] = {0};

int hash(int key) {
    return key % SIZE;
}

int main() {
    int key = 25;

    int index = hash(key);

    hashTable[index] = key;

    printf("Key: %d\n", key);
    printf("Stored at index: %d\n", index);

    return 0;
}
```

## Linked List Implementation (Separate Chaining)

**Separate Chaining** is a collision-handling technique in which linked lists are used to store multiple keys that generate the same hash index.

### C Program

```c
#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

struct Node {
    int key;
    struct Node *next;
};

struct Node *table[SIZE] = {NULL};

void insert(int key) {
    int index = key % SIZE;

    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->key = key;
    newNode->next = table[index];

    table[index] = newNode;
}

int main() {
    insert(15);
    insert(25);
    insert(35);

    int index = 15 % SIZE;

    struct Node *temp = table[index];

    while (temp != NULL) {
        printf("%d -> ", temp->key);
        temp = temp->next;
    }

    printf("NULL\n");

    return 0;
}
```

**Explanation:**

All three keys generate the same index:

- `15 % 10 = 5`
- `25 % 10 = 5`
- `35 % 10 = 5`

Therefore, all three keys are stored in a linked list at index `5`.

---

# Quick Revision Table

| Data Structure | Principle | Array Implementation | Linked List Implementation |
|---|---|---|---|
| **Stack** | LIFO | Array + Top | Nodes + Top Pointer |
| **Queue** | FIFO | Array + Front/Rear | Nodes + Front/Rear |
| **Tree** | Hierarchical | Array Indexing | Left/Right Pointers |
| **Graph** | Network | Adjacency Matrix | Adjacency List |
| **Hash Table** | Key-Value | Array of Buckets | Linked List (Chaining) |

---

# Important Operations to Remember

| Data Structure | Insertion | Deletion |
|---|---|---|
| **Stack** | Push | Pop |
| **Queue** | Enqueue | Dequeue |
| **Tree** | Insert | Delete |
| **Graph** | Add Vertex/Edge | Remove Vertex/Edge |
| **Hash Table** | Insert | Delete |

---

# Important Differences

## Stack vs Queue

| Stack | Queue |
|---|---|
| Follows LIFO | Follows FIFO |
| Insertion: Push | Insertion: Enqueue |
| Deletion: Pop | Deletion: Dequeue |
| Uses TOP | Uses FRONT and REAR |

## Adjacency Matrix vs Adjacency List

| Adjacency Matrix | Adjacency List |
|---|---|
| Uses a 2D array | Uses linked lists |
| Requires more space for sparse graphs | Generally more space-efficient for sparse graphs |
| Easy to check connections | Easy to traverse connected vertices |

---

# Exam Tips: Remember These Five Points

1. **Stack = LIFO** (Last In, First Out)
2. **Queue = FIFO** (First In, First Out)
3. **Tree = Parent and Child** (Hierarchical Structure)
4. **Graph = Vertices and Edges** (Network Structure)
5. **Hash Table = Key and Hash Function** (Key-Based Data Storage)

---

**Final Note:** These five logical data structures are important topics in Data Structures using C. Understand their working principles, basic operations, and array and linked list implementations to prepare effectively for examinations.
