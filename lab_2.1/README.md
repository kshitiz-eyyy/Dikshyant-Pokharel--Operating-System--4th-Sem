# Lab 2.1: C Standard Library, Static vs Dynamic Linking and ELF

Lab of **ST5004CMD Operating System, Security and Networks** about how a C program is linked and what an executable file contains.

## What Was Done

- Wrote `procinfo.c`, which prints its PID, parent PID, current time and executable path (`getpid()`, `getppid()`, `time()`, `localtime()`)
- Found the C library headers and library files
- Compiled the program statically and dynamically and compared sizes
- Inspected the executable with `readelf` and `ldd`

## Commands

| Task | Command |
|------|---------|
| Compile and run | `gcc procinfo.c -o procinfo` then `./procinfo` |
| Static build | `gcc -static procinfo.c -o procinfo_static` |
| Dynamic build | `gcc procinfo.c -o procinfo_dynamic` |
| Compare sizes | `ls -lh procinfo_static procinfo_dynamic` |
| ELF header | `readelf -h procinfo_dynamic` |
| Program headers | `readelf -l procinfo_dynamic` |
| Dynamic section | `readelf -d procinfo_dynamic` |
| Shared libraries | `ldd procinfo_dynamic` |

## Results

- Header files (`stdio.h`, `unistd.h`) are in `/usr/include/` and only hold declarations
- The shared library `libc.so.6` is in `/lib/x86_64-linux-gnu/`, and the static library `libc.a` is in `/usr/lib/x86_64-linux-gnu/`
- The static executable is about 961 KB, and the dynamic one is about 16 KB
- `ldd` on the static file prints `not a dynamic executable`

## Files

- `Lab 2.1 Operating System Security Network.pdf`: report with screenshots and answers

## Author

**Dikshyant Pokharel**
