# Lecture 10: Arrays, Strings and Structs in C

**Module:** ST5004CMD Operating System, Security and Networks
**Folder:** `~/linux_lab/lecture.10`

C programs for Lecture 10. Each file shows one idea from the slides.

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

## Compile and Run

Needs Linux with GCC (`sudo apt install gcc` if missing).

```bash
cd ~/linux_lab/lecture.10
gcc array_basic.c -o array_basic
./array_basic
```

Use the same two commands for the other files, changing the name. To compile everything at once:

```bash
for f in *.c; do gcc "$f" -o "${f%.c}"; done
```

## Main Ideas

- **Array:** same-type items stored side by side in memory, first item at index 0.
- **Item address:** start address + (index x item size).
- **Array and pointer:** `arr` points to the first item, so `arr[i]` equals `*(arr + i)`.
- **2D array:** stored row by row. Slots skipped = (row x columns) + column.
- **String:** a char array ending with `\0`, so it needs one extra byte ("Mango" = 6 bytes).
- **List of strings:** `char list[3][10]` uses 30 bytes. A word too long for a row overflows into other memory.
- **Struct:** groups different types under one name. Use `.` to reach members, like `s1.id`.
- **Padding:** hidden bytes added so data lines up with CPU blocks. `struct Student` is 28 bytes, not 25.

## Notes

- Addresses printed with `%p` change on every run.
- `%zu` is the correct format for `sizeof`.
