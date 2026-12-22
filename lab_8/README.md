# Lab 8: Threads in C

This is my Lab 8 of **ST5004CMD Operating System, Security and Networks**. I made small C programs to learn about threads.

## What I Did

1. Made a thread but did not wait for it. The thread mostly did not print.
2. Added `pthread_join()` to wait for the thread. Now both lines print.
3. Ran main and a thread together. The lines came mixed.
4. Sent a number to a thread and it printed the number.
5. Ran two big loops one by one.
6. Ran the same two loops together using two threads.

## How to Run

You need Linux and GCC. Add `-pthread` when you compile.

```bash
gcc yourfile.c -o yourprogram -pthread
./yourprogram
```

To check the time:

```bash
time ./yourprogram
```

## What I Learned

- A thread is a small part of a program that runs with the main part
- If main finishes first, the thread is stopped
- `pthread_join()` makes main wait for the thread
- Two threads can run at the same time on two CPU cores
- Two threads doing the same work take about half the real time

## Author

**Dikshyant Pokharel**
