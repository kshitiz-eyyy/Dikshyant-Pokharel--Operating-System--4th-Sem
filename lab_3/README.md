# Lab 3: Processes, PID and PPID, Exit Codes and Standard I/O

Lab of **ST5004CMD Operating System, Security and Networks** with five small C programs about how a running process behaves.

## Programs

| File | Task | What it shows |
|------|------|---------------|
| `task1_alive.c` | Long-running process | Prints a message, sleeps 30 seconds, runs in the background with `&`, checked with `ps aux \| grep task1` |
| `task2_identity.c` | PID and PPID | Prints its own PID and parent PID with `getpid()` and `getppid()` |
| `task3_exit.c` | Exit codes | Returns `0` for a positive number and `1` otherwise, checked with `echo $?` |
| `task4_input.c` | Standard I/O | Reads a name with `scanf` and greets with `printf` |
| `task5_control.c` | Conditional exit | Asks yes or no and returns `0` or `1` |

## Compile and Run

```bash
gcc task3_exit.c -o task3
./task3
echo $?
```

Use the same pattern for the other tasks. For task 1:

```bash
gcc task1_alive.c -o task1
./task1 &
```

## Sample Output

```
Enter a number (positive for success, negative for fail): 5
Success            (echo $? prints 0)

Enter a number (positive for success, negative for fail): -5
Failure            (echo $? prints 1)
```

## Main Ideas

- Every process has a PID, and the process that started it is its PPID
- `0` means success, and any other exit code means failure
- `$?` holds the exit code of the last command
- `stdin` is the input stream and `stdout` is the output stream

## Files

- `Lab 3 Operating System Security Network.pdf`: report with screenshots and explanations

## Author

**Dikshyant Pokharel**
