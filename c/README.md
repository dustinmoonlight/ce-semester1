# ce-semester1

Year 1 Computer Engineering portfolio: C exercises - MATLAB plots - 4-bit ALU and study notes.

## C Exercises (`c/`)

- `e1_binary.c`: Prints the remainders of repeated division by 2; read in reverse, they are the binary form of 58.
- `e2_sum.c`: Computes 1 + 2 + ... + 100 by a loop and by the formula, and shows they agree.
- `e3_halving.c`: Halves n repeatedly and counts the steps, matching the trace table.
- `e4_swap.c`: Swaps two integers through pointers.

## Compile

```bash
gcc -Wall -Wextra -std=c11 -o prog prog.c
