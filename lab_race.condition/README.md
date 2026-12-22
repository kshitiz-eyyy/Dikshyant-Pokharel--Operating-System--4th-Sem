# Race Condition Lab

This lab shows race conditions using threads in C. I did not use any mutex or lock.

## Files

- `q1_bank.c` - bank account program
- `q2_log.c` - shared log buffer program

## Question 1: Bank Account

- bank_balance starts at 1000.
- Thread A adds 10, 100000 times.
- Thread B subtracts 10, 100000 times.
- The final balance should be 1000.
- My output was -315290, so the threads overwrote each other.

## Question 2: Log Buffer

- 3 threads write their ID in log_buffer, 5 times each.
- The final log_index should be 15.
- My output was 5, and some entries were lost.

## How to Run

```
gcc q1_bank.c -o q1_bank -pthread
./q1_bank

gcc q2_log.c -o q2_log -pthread
./q2_log
```

The output can change each time you run it.

## What I Learned

- Threads share the same memory, so they can overwrite each other.
- Processes made by fork() have their own memory, so this problem does not happen.
