# Lab 2: Hello World and the Four Stages of GCC Compilation

Second lab of **ST5004CMD Operating System, Security and Networks**. It shows how GCC turns a C source file into a running program, one stage at a time.

## What Was Done

- Wrote `hello.c` with `nano` and compiled it with `gcc hello.c -o hello`
- Checked the GCC version and the `build-essential` package
- Ran the four compilation stages separately
- Checked the file type with `file hello.o`
- Checked the exit status with `echo $?`
- Wrote a program that reads an integer and prints it back

## The Four Stages

| Stage | Command | Output file |
|-------|---------|-------------|
| Preprocessing | `gcc -E hello.c -o hello.i` | `hello.i` |
| Compiling | `gcc -S hello.i -o hello.s` | `hello.s` (assembly) |
| Assembling | `gcc -c hello.s -o hello.o` | `hello.o` (object file) |
| Linking | `gcc hello.o -o hello` | `hello` (executable) |

`file hello.o` reports an ELF 64-bit relocatable object file. `echo $?` prints `0` after a successful run.

## Compile and Run

```bash
gcc hello.c -o hello
./hello
```

## Knowledge Check Topics

- Purpose of the `#include` directive
- Difference between the four compilation stages
- Meaning of the value returned by `main()`
- Why C is called a compiled language

## Files

- `Lab 2 Operating System Security Network.pdf`: report with screenshots and answers

## Author

**Dikshyant Pokharel**
