# Deadlock Assignment

## Introduction
This assignment demonstrates the concept of deadlock in Operating Systems using C programming and POSIX threads (pthreads).

It includes two programs: one demonstrating deadlock and another demonstrating a solution using proper resource locking.

## Files Included

### 1. deadlock1.c
- Demonstrates a deadlock situation using multiple threads and mutex locks.
- Shows how threads can wait for resources held by other threads.
- Helps understand how deadlock can occur in concurrent programming.

### 2. deadlock2.c
- Demonstrates a safer resource-locking approach.
- Uses mutex locks to synchronize access to shared resources.
- Shows two threads performing bank account transactions.
- Demonstrates how consistent resource ordering helps prevent deadlock.

## Compilation and Execution

### Program 1: deadlock1.c

Compile:
```bash
gcc -Wall -Wextra -pthread deadlock1.c -o deadlock1
```

Run:
```bash
./deadlock1
```

### Program 2: deadlock2.c

Compile:
```bash
gcc -Wall -Wextra -pthread deadlock2.c -o deadlock2
```

Run:
```bash
./deadlock2
```

## Concepts Demonstrated
- Deadlock
- Threads and concurrency
- Mutex locks
- Critical sections
- Resource allocation
- Deadlock prevention through resource ordering

## Conclusion
Through these two programs, I learned how deadlocks can occur when multiple threads compete for shared resources and how consistent resource ordering can help prevent deadlock.

**Tools Used:** Ubuntu Linux, GCC Compiler, C Programming and POSIX Threads (pthreads).
