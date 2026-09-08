# Lab 1: Linux File Operations, APT and C Compilation

First lab of **ST5004CMD Operating System, Security and Networks**. It covers basic Linux commands, installing tools with APT, and compiling a small C program with GCC.

## What Was Done

| Part | Commands used |
|------|---------------|
| File operations | `mkdir`, `cd`, `nano`, `cat`, `cp`, `mv`, `rm`, `rmdir`, `ls -l` |
| APT package management | `sudo apt update`, `sudo apt install build-essential`, `gcc --version`, `apt search python3` |
| C compilation | `nano hello.c`, `gcc hello.c -o hello_program`, `gcc -Wall hello.c -o hello_program_warn` |
| Cleanup and verification | `ls -lh`, `cat hello.c`, `rm -rf new_linux` |

## Program

`hello.c` prints a message and the sum of two numbers.

```c
#include <stdio.h>

int main() {
    int a = 100, b = 5;
    printf("Hello, Linux Lab!\n");
    printf("Sum of %d and %d is %d\n", a, b, a + b);
    return 0;
}
```

## Compile and Run

```bash
gcc hello.c -o hello_program
./hello_program
```

```
Hello, Linux Lab!
Sum of 100 and 5 is 105
```

`-Wall` turns on extra compiler warnings.

## Files

- `Lab 1 Operating System Security Network.pdf`: report with screenshots and summaries

## Author

**Dikshyant Pokharel**
