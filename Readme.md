# Lab 7: OS Process Control Block (PCB) Table Using C Structs

A C program for **ST5004CMD Operating System, Security and Networks** (Lab 7). It uses a `struct` as a Process Control Block (PCB) and an array of structs as a simple OS Process Table with three processes.

## Files

- `pcb_table.c`: defines `struct PCB` (pid, state, pc, cpu_registers, burst_time) and prints the process table

## Compile and Run

Needs Linux with GCC (`sudo apt install gcc` if missing).

```bash
gcc pcb_table.c -o pcb_table
./pcb_table
```

## Sample Output

```
--- OS Kernel Process Table ---
PID | State | Program Counter | Burst
-------------------------------------
101 | X | 0x4000 | 50
102 | R | 0x5000 | 30
103 | W | 0x6000 | 80
```

`X` = Running, `R` = Ready, `W` = Waiting

## Concepts

- **PCB:** stores everything the OS needs to manage a process
- **Process Table:** an array of PCBs
- **Padding:** `struct PCB` is 32 bytes, not 29
- **Context switch:** saves `pc` and registers of one process and loads another's

## Author

**Dikshyant Pokharel**
