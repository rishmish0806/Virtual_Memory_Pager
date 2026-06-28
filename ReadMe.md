# Virtual Memory Pager

A C++ implementation of a **Virtual Memory Paging System** that simulates how an operating system manages memory using **paging**, **page tables**, **virtual memory**, and the **Least Recently Used (LRU)** page replacement algorithm.

The project models the interaction between physical memory and virtual memory while handling page allocation, deallocation, page access, and page replacement when the available frames in main memory are exhausted.

---

## Features

* Virtual Memory Simulation
* Main Memory (RAM) Management
* Page Allocation & Deallocation
* Page Table Mapping
* LRU (Least Recently Used) Page Replacement
* Automatic Page Swapping between Main Memory and Virtual Memory
* Modular Object-Oriented Design
* Factory Pattern based architecture

---

## Architecture

```
                  +----------------------+
                  |  SimpleMemoryManager |
                  +----------+-----------+
                             |
          +------------------+------------------+
          |                                     |
+---------v---------+                 +---------v---------+
|   Main Memory     |                 |  Virtual Memory   |
+---------+---------+                 +---------+---------+
          |                                     |
          +------------------+------------------+
                             |
                    +--------v--------+
                    |   Page Table    |
                    +--------+--------+
                             |
                    +--------v--------+
                    | LRU Algorithm   |
                    +-----------------+
```

---

## Project Structure

```
.
├── MainMemory.*
├── MainMemoryFactory.*
├── PagedVirtualMemory.*
├── VirtualMemoryFactory.*
├── PageTable.*
├── PageTableFactory.*
├── SimpleMemoryManager.*
├── MemoryManagerFactory.*
├── LRUAlgorithm.*
├── Node.h
└── main.cpp
```

---

## Supported Operations

### Allocate a Page

```
A <ProcessID> <PageNumber>
```

Example

```
A 101 5
```

---

### Deallocate a Page

```
D <ProcessID> <PageNumber>
```

Example

```
D 101 5
```

---

### Access a Page

```
Ac <ProcessID> <PageNumber>
```

Example

```
Ac 101 5
```

---

### Exit

```
E
```

---

## Building

Compile the project using:

```bash
g++ *.cpp -o VirtualMemoryPager
```

Run the executable:

```bash
./VirtualMemoryPager
```

---

## Core Concepts

* Paging
* Virtual Memory
* Physical Memory Management
* Page Tables
* LRU Page Replacement
* Memory Allocation
* Operating Systems
* Object-Oriented Programming
* Factory Design Pattern
* Hash Maps
* Doubly Linked Lists

---

## Future Enhancements

* FIFO Page Replacement
* LFU Page Replacement
* Clock Algorithm
* Translation Lookaside Buffer (TLB)
* Multi-Level Page Tables
* Configurable Memory Size
* Memory Usage Statistics
* Page Fault Counter
* Interactive Visualization

---

## Technologies

* C++
* Standard Template Library (STL)
* Object-Oriented Programming

---

## Author

**Rishabh Mishra**

Indian Institute of Technology (BHU), Varanasi
