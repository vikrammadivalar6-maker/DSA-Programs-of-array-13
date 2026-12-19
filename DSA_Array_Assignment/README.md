# DSA C Programming Assignment — Array Programs

This repository contains 13 C programs. Each question has its own folder containing:
- `question.txt` — problem statement and constraints
- `input.txt` — sample input
- `program.c` — complete C source code
- `output.txt` — expected sample output
- `submission.txt` — concise submission details
- `README.md` — question-specific instructions

## Compile and run
Using GCC:
```bash
gcc program.c -o program
./program
```
On Windows Command Prompt:
```bat
gcc program.c -o program.exe
program.exe
```
Enter the contents of `input.txt` when the program runs.

## Notes
- Array indices in the Two Sum problem are zero-based.
- Insert/delete positions are one-based.
- The right diagonal means the secondary diagonal (top-right to bottom-left).
- “Unique elements” means elements that occur exactly once; this differs from removing duplicate copies.
- For rotation, the input includes the number `K` of positions to rotate.
