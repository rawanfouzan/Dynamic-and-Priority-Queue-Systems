# Data Structures   
Queue-Based Data Structure Implementations in C++

---

## Abstract

This project presents two independent queue-based implementations developed in C++:

1. A Dynamic Circular Queue with automatic resizing and iterator support.
2. A Multi-Level Priority Queue simulating a printer scheduling system.

The implementations emphasize correctness, memory management, modular design, and clear separation between interface and implementation.

---

## Problem 1: Dynamic Circular Queue with Iterator

### Objective

To implement a circular queue that dynamically resizes when capacity is reached and supports safe iteration over its elements.

### Design Approach

The queue is implemented using a dynamically allocated array. Circular behavior is achieved through modular arithmetic, allowing efficient front and rear index management without shifting elements.

When the queue becomes full:
- Capacity is doubled.
- Elements are reorganized into a new contiguous array.
- Indices are reset to maintain logical ordering.

### Internal State

- `buffer` — dynamically allocated array
- `sizeLimit` — current capacity
- `start` — index of the front element
- `endPos` — index of the next insertion
- `elementCount` — number of stored elements

### Public Operations

- `enqueue(int value)`
- `dequeue()`
- `front() const`
- `isFull() const`
- `isEmpty() const`
- `begin() const`
- `end() const`

### Iterator

A nested iterator class is implemented to provide controlled traversal of queue elements.  
The iterator:

- Maintains a logical offset rather than a raw pointer
- Computes correct indices using modular arithmetic
- Prevents exposure of internal storage details

### Time Complexity

| Operation  | Complexity |
|------------|------------|
| enqueue    | O(1) amortized |
| dequeue    | O(1) |
| front      | O(1) |
| resize     | O(n) |

---

## Problem 2: Multi-Level Priority Printer Queue

### Objective

To simulate a printer queue where jobs are processed according to multiple priority levels.

Priority hierarchy:

Level 1 > Level 2 > Level 3

### Design Approach

The system uses an array of STL queues.  
Each queue represents one priority level.

Processing logic:
1. Jobs are inserted into the queue corresponding to their priority.
2. During dequeue, the system scans from highest to lowest priority.
3. The first non-empty queue provides the next job.
4. Queue state is printed after each processed job.

### Public Operations

- `enqueue(const string& item, int priorityLevel)`
- `dequeue()`
- `front() const`
- `isEmpty() const`
- `printQueueStatus() const`

### Time Complexity

| Operation | Complexity |
|-----------|------------|
| enqueue   | O(1) |
| dequeue   | O(k) where k = number of priority levels |
| front     | O(k) |
| isEmpty   | O(k) |

Since the number of priority levels is fixed (3), these operations effectively run in constant time.

---

## Project Structure
src/
│
├── DynamicCircularQueue.h
├── DynamicCircularQueue.cpp
│
├── MultiLevelPriorityQueue.h
├── MultiLevelPriorityQueue.cpp
│
└── main.cpp

The project follows proper separation between interface (.h) and implementation (.cpp).

---

## Implementation Highlights

- Manual dynamic memory management
- Circular indexing using modulo arithmetic
- Iterator abstraction for container traversal
- Priority-based scheduling simulation
- Modular and maintainable structure

---

## Conclusion

This project demonstrates practical implementations of queue based data structures in C++. It combines theoretical data structure concepts with real-world simulation scenarios, focusing on correctness, efficiency, and clean architectural design.

