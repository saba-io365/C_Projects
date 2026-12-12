# C Projects

A collection of beginner-friendly C programs demonstrating menu-driven interaction, arithmetic operations, file handling, and command-line arguments.

## Programs

### `atm.c` — ATM simulator
A simple console ATM with PIN login, balance checking, deposits, withdrawals, and an exit option. It starts with a sample balance of Rs. 5,000 and uses PIN `1234`. This is an educational example.

![Sample ATM program output](images/atm-output.svg)

### `CALCI.c` — Calculator
A menu-based calculator for addition, subtraction, multiplication, and division. Division by zero is handled with a message.

![Sample calculator program output](images/calculator-output.svg)

### `FEEDBACK.c` — Feedback file example
Writes a short feedback text to `feedback.txt`, reads the file back, and prints its contents.

![Sample feedback program output](images/feedback-output.svg)

### `STDDATABASE.c` — Student database record
Prompts for a roll number, name, department, and marks, then prints them as a student record. The name and department are read as single words (no spaces). For example:

```text
Enter Roll Number:101
Enter Name:Sabareesh
Enter Department:CSE
Enter Marks:95

STUDENT RECORD
Roll Number:101
Name:Sabareesh
Department:CSE
Marks:95
```

![Sample student database program output](images/stddatabase-output.svg)

### `STDGRADE.c` — Student grade report
Accepts a student name and five marks as command-line arguments, then prints the total, average, pass/fail result, and (if passed) a grade. For example:

```sh
./STDGRADE Sabareesh 90 85 78 88 92
```

![Sample student grade program output](images/stdgrade-output.svg)

## Build and run

Build the programs with a C17 compiler such as GCC or Clang. For example:

```sh
cc -std=c17 -Wall -Wextra -Wpedantic atm.c -o atm
./atm
```

`STDGRADE.c` expects six arguments after the executable: a name followed by five marks. `STDDATABASE.c` reads its four fields interactively.

## Author

The repository commit history identifies **Sabareesh M** as an author. This repository brings together C practice programs covering common introductory programming concepts.
