# Lecture 10: Arrays, Strings and Structs in C

![Language](https://img.shields.io/badge/language-C-blue)
![Platform](https://img.shields.io/badge/platform-Linux-lightgrey)
![Compiler](https://img.shields.io/badge/compiler-GCC-green)

C programs for **ST5004CMD Operating System, Security and Networks** (Lecture 10). Each program shows one idea from the lecture: arrays, pointers with arrays, 2D arrays, strings, a list of strings, and structs.

## Files

| File | Topic | What it shows |
|------|-------|---------------|
| `array_basic.c` | Array | Make an array and print items by index |
| `array_1d.c` | 1D Array | Change one value and read another |
| `array_pointer.c` | Additional | Array name works like a pointer |
| `array_2d.c` | 2D Array | A table with 2 rows and 3 columns |
| `string_basic.c` | String Concept | Two ways to make a string |
| `string_list.c` | String Concept | A list of words in a 2D char array |
| `structure_student.c` | Struct | Student record with id, grade, name |

Files without `.c` are the compiled programs. The `.docx` file is the lecture report with screenshots and answers.

## Compile and Run

Needs Linux with GCC (`sudo apt install gcc` if missing).

```bash
gcc array_basic.c -o array_basic
./array_basic

and similarly for other files.

## Concepts

- **Array:** same-type items stored side by side, first item at index 0
- **Item address:** start address + (index x item size)
- **Array and pointer:** `arr[i]` is the same as `*(arr + i)`
- **String:** a char array ending with `\0`, so it needs one extra byte
- **Struct:** groups different types under one name, members accessed with `.`
- **Padding:** hidden bytes for alignment, so `struct Student` is 28 bytes, not 25

## Author

**Dikshyant Pokharel**
