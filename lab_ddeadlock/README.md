# Deadlock Lab

This lab shows a deadlock using mutexes in C, and how to fix it.

## Files

- `q3_deadlock.c` - program that causes a deadlock
- `q4_deadlock_solution.c` - program that fixes the deadlock

## Scenario 3: Deadlock

- There are two accounts, A and B. Each starts with 1000.
- Thread 1 locks A and then waits for B (transfer 100 from A to B).
- Thread 2 locks B and then waits for A (transfer 200 from B to A).
- Both threads wait for each other forever.
- The program prints two lines and then hangs. I stopped it with Ctrl + C.

## Scenario 4: Fix using Lock Order

- Both threads now lock A first and then B.
- The program finishes at once.
- The final output is A: 1100, B: 900.

## How to Run

```
gcc q3_deadlock.c -o q3_deadlock -pthread
./q3_deadlock

gcc q4_deadlock_solution.c -o q4_deadlock_solution -pthread
./q4_deadlock_solution
```

Press Ctrl + C to stop the first program because it hangs.

## What I Learned

- A deadlock happens when threads wait for each other in a circle.
- Taking locks in a different order can cause a deadlock.
- Using the same lock order in all threads breaks the Circular Wait and fixes the problem.
- Removing usleep() only hides the deadlock. It does not fix it.
