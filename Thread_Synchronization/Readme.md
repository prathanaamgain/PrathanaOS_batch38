# PrathanaOS_batch38

Operating Systems laboratory assignments in C for Batch 38, covering process management, process tables, and POSIX system calls (`fork`, `exec`, `wait`).

## Environment
- **OS:** Ubuntu Linux (Oracle VirtualBox guest)
- **Compiler:** `gcc`
- **Editor / VCS:** `nano`, Git & GitHub (`prathanaamgain`)

## Repository Structure
- `lab1/` – `Lab_7/`: Weekly OS lab exercises and source files
- `process_table.c`: Process table inspection / management implementation

## Build & Run
Compile individual programs with warnings enabled:

```bash
gcc -Wall -Wextra -o process_table process_table.c
./process_table
