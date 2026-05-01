# 🏔️ Binary Heap & HeapSort

## 1. Project Overview

The **Binary Heap System** is a high-performance C++ implementation of a complete binary tree data structure.  
It supports efficient priority-based data management through **MinHeap** and **MaxHeap** specializations.

The project demonstrates key algorithmic concepts such as:

- BuildHeap in Θ(n)
- HeapSort in O(n log n)
- Array-based binary tree representation

---

## 2. Features

### Generic Heap Logic
- **Polymorphic Design**: Base `Heap` class manages core vector-based structure.
- Derived `MinHeap` and `MaxHeap` define ordering behavior.
- Virtual heapify methods control structural enforcement.

### Array-Mapped Tree
- Tree stored in a contiguous array.
- Parent-child relationships computed via index arithmetic.
- High cache efficiency with no pointer overhead.

### Algorithmic Efficiency
- **Linear-Time BuildHeap**: Bottom-up construction in Θ(n).
- **In-Place HeapSort**: Sorting performed with O(1) extra space.

---

## 3. Project Structure

```text
heap-system/
├── include/
│   ├── Heap.hpp
│   ├── MaxHeap.hpp
│   └── MinHeap.hpp
├── src/
│   ├── Heap.cpp
│   ├── MaxHeap.cpp
│   ├── MinHeap.cpp
│   └── main.cpp
├── Makefile
└── README.md
```

### Key Components
- **buildHeap**: Constructs a valid heap in Θ(n) time using bottom-up processing.
- **heapifyUp / heapifyDown**: Maintains heap properties after insertions and deletions.

---

## 4. Build & Run Instructions

### Build the Project
```bash
make
```

### Run the Program
```bash
./HeapApp
```

### Clean Build Files
```bash
make clean
```