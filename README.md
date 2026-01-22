# push_swap

*This project has been created as part of the 42 curriculum by Aayasrah.*

---

## Description

**push_swap** is a sorting algorithm project that sorts a stack of integers using a limited set of operations, with the goal of minimizing the number of operations.

The program takes a list of integers as input and outputs a sequence of stack operations that will sort the numbers in ascending order. The challenge is to do this as efficiently as possible.

This implementation uses:
- **Radix sort** for large inputs (optimized for operation count)
- **Hardcoded algorithms** for small inputs (2-5 numbers)

---

## Instructions

### Compilation
```bash
make        # Compile the project
make clean  # Remove object files
make fclean # Remove all compiled files
make re     # Recompile from scratch
```

### Execution
```bash
./push_swap [list of integers]

# Examples:
./push_swap 3 2 1
./push_swap "5 4 3 2 1"
./push_swap 42 -17 0 3 -1
```

### Input
- Integers can be passed as separate arguments or as a quoted string
- Program handles positive and negative integers within INT_MIN to INT_MAX
- Program outputs `Error\n` to stderr for invalid input (non-numeric, duplicates, overflow)

---

## Resources

### Documentation & References
- [Radix Sort - GeeksforGeeks](https://youtu.be/nu4gDuFabIM?si=tfU9zGcO7sJVIyPW) - Algorithm explanation
- [42 push_swap guide](https://medium.com/nerd-for-tech/push-swap-tutorial-fa746e6aba1e) - Project approach

### AI Usage

AI tools (ChatGPT and Claude AI) were used as learning and debugging assistants:

**Tasks:**
- Explaining algorithms (radix sort) and C concepts (pointers, bit manipulation)
- Debugging logic errors and identifying bugs
- Understanding Makefile syntax
- Generating test cases

**Parts of project:**
- Planning: Algorithm selection and file structure
- Implementation: Debugging assistance when stuck
- Testing: Test case creation and memory leak detection

**Note:** All code was written manually by the student. AI was used as a teaching tool, not a code generator.
