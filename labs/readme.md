# CS 61C: Great Ideas in Computer Architecture — Labs 01–07

This repository contains my solutions and technical notes for **UC Berkeley CS 61C** Labs 01 through 07, covering C memory management, RISC-V assembly, digital logic design in Logisim-evolution, CPU datapath and pipelining, cache performance, SIMD vector intrinsics, and OpenMP shared-memory multithreading.

---

## Repository Structure

```text
labs/
├── lab01/   # C Basics, Pointers, Memory Allocation & Valgrind
├── lab02/   # Bitwise Operations, Structs, Linked Lists & Memory Debugging
├── lab03/   # RISC-V Assembly, Calling Conventions & Function Calls
├── lab04/   # RISC-V Debugging, Venus Simulator & Recursive Procedures
├── lab05/   # Digital Logic, Combinational/Sequential Circuits & FSMs (Logisim)
├── lab06/   # CPU Datapath, Control Logic & Pipelining (Logisim)
└── lab07/   # Cache Blocking, SIMD Intrinsics & OpenMP Multithreading
```

## Lab Overview & Key Concepts

| Lab | Topic | Core Implementations & Takeaways |
| :--- | :--- | :--- |
| **Lab 01** | **C & Memory Fundamentals** | Practiced pointer arithmetic, pass-by-value vs. pass-by-reference semantics, and stack vs. heap memory allocation (`malloc`, `calloc`, `free`). Used `cgdb` to inspect runtime memory addresses and `valgrind` to detect and eliminate memory leaks, uninitialized reads, and out-of-bounds heap accesses. |
| **Lab 02** | **Bit Manipulation & Data Structures** | Implemented constant-time bitwise operations (`get_bit`, `set_bit`, `flip_bit`) using bit masks and shifts (`&`, `|`, `^`, `<<`, `>>`). Built a dynamically resizing array (`vector.c`) with deep-copy semantics and managed heap-allocated singly linked lists (`prepend`, `reverse`) while preventing dangling pointers and double-free bugs. |
| **Lab 03** | **RISC-V Assembly** | Translated C loops, conditionals, and byte-addressed array indexing into RV32I assembly instructions (`addi`, `lw`, `sw`, `slli`, `beq`, `bne`, `jal`). Applied RISC-V register conventions across argument (`a0`–`a7`), temporary (`t0`–`t6`), and saved (`s0`–`s11`) registers while managing stack frames via `sp`. |
| **Lab 04** | **RISC-V Calling Convention & Recursion** | Enforced strict RISC-V Application Binary Interface (ABI) caller-saved vs. callee-saved register preservation across nested and recursive procedure calls (`factorial`, `discrete_fn`). Debugged stack pointer (`sp`) alignment, return address (`ra`) saving/restoration, and instruction execution flow using the Venus simulator. |
| **Lab 05** | **Digital Logic & Logisim** | Designed and verified combinational and sequential logic circuits in Logisim-evolution, including multiplexers, bit-rotators (`RotRight`), ripple-carry/carry-lookahead adders, edge-triggered D flip-flops, registers, and Finite State Machines (FSMs), analyzing propagation delays and clock-edge timing constraints via test harnesses. |
| **Lab 06** | **Single-Cycle & Pipelined CPU** | Wired the core stages of an RV32I processor datapath—Instruction Fetch, Immediate Generator (`ImmGen`), Register File (`RegFile`), ALU, Branch Comparator, and Data Memory—and configured control logic signals. Analyzed pipeline stages, structural/data/control hazards, forwarding paths, and pipeline stalls. |
| **Lab 07** | **Performance Optimization (SIMD & OpenMP)** | Accelerated integer summation using 4x loop unrolling and 128-bit Intel SSE vector intrinsics (`_mm_loadu_si128`, `_mm_add_epi32`, `_mm_storeu_si128`) with scalar tail-element handling. Implemented thread-level parallel dot products (`dotp_critical`, `dotp_reduction`, `dotp_manual_reduction`) using `#pragma omp parallel`, `#pragma omp for`, thread-private accumulators, `#pragma omp critical`, built-in `reduction`, and `#pragma omp flush` memory barriers. |