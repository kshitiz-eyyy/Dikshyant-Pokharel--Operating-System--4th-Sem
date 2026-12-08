# Lab 4.6: C Function Types and Process Creation with fork()

Lab of **ST5004CMD Operating System, Security and Networks**. It covers Lab 5 (four types of C functions) and Lab 6 (creating processes with `fork()`).

## Lab 5: Function Types

| File | Arguments | Return value | Output |
|------|-----------|--------------|--------|
| `type1.c` | No | No (`void`) | `No arguments and No return!` |
| `type2.c` | No | Yes (`int`) | `Got: 42` |
| `type3.c` | Yes | No (`void`) | `Sum is: 8` |
| `type4.c` | Yes | Yes (`int`) | `Result: 8` |

## Lab 6: fork()

`process_approach.c` creates three child processes. Each child calculates a sum, and the parent waits for all of them with `wait(NULL)`.

```
[Parent Process] Forking children to perform parallel calculations...

[Child Process 1] Math: 10 + 5 = 15
[Child Process 2] Math: 50 + 25 = 75
[Child Process 3] Math: 100 + 200 = 300

[Parent Process] All children finished their work. Exiting.
```

## Compile and Run

```bash
gcc type4.c -o type4
./type4

gcc process_approach.c -o process_approach
./process_approach
```

## Main Ideas

- `void` means nothing is taken or returned, and `return` sends a value back to the caller
- C passes arguments by value
- After `fork()`, the CPU scheduler decides which process runs first, so the order of child output is not guaranteed
- `wait(NULL)` makes sure the parent finishes after all its children

## Files

- `Lab 4.6 Operating System Security Network.pdf`: report with screenshots and answers

## Author

**Dikshyant Pokharel**
