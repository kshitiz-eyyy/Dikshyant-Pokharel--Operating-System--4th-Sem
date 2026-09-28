# Lab 4: Data Types, Memory Segments and Pointers

Lab of **ST5004CMD Operating System, Security and Networks** about how C data is stored in memory.

## Programs

| File | Executable | What it shows |
|------|------------|---------------|
| `lab1.c` | `lab1_sizes` | Size of each data type using `sizeof()` |
| `lab2_segments.c` | `lab2_segments` | Addresses of variables in the Data, BSS, Stack and Heap |
| `lab3_pointer.c` | `lab3_pointer` | A pointer on the stack that points to memory from `malloc()` on the heap |

## Compile and Run

```bash
gcc lab1.c -o lab1_sizes
./lab1_sizes
```

Use the same pattern for the other two programs.

## Sample Output (64-bit Linux)

```
char: 1 bytes        int: 4 bytes         long: 8 bytes
short: 2 bytes       long long: 8 bytes   unsigned int: 4 bytes
float: 4 bytes       double: 8 bytes      pointer: 8 bytes
```

## Main Ideas

- The five memory segments are Text, Data, BSS, Heap and Stack
- Data holds initialized globals and statics, and BSS holds uninitialized ones (set to zero)
- The stack has the highest addresses, the heap is in between, and Data/BSS are lowest
- `long` is 8 bytes on 64-bit systems and 4 bytes on 32-bit systems
- The pointer variable lives on the stack, but the data it points to lives on the heap

## Files

- `Lab 4 Operating System Security Network.pdf`: report with screenshots and knowledge check answers

## Author

**Dikshyant Pokharel**

