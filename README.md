# fibonacci-algorithms-c
Implementation and comparison of recursive and iterative Fibonacci algorithms in C.
# Fibonacci Algorithms in C

An academic project implementing and comparing recursive and iterative approaches to calculating Fibonacci numbers in C.

## Features

- Recursive Fibonacci calculation
- Iterative Fibonacci calculation
- Analysis of recursive and iterative approaches
- Identification and correction of logical errors
- Investigation of integer overflow
- Analysis of 32-bit and 64-bit integer limits

## Algorithm Comparison

| Approach | Time Complexity | Space Complexity |
|---|---|---|
| Recursive | O(2^n) | O(n) |
| Iterative | O(n) | O(1) |

The iterative approach avoids repeated calculations and is more efficient than the naive recursive implementation.

## Integer Overflow

The project investigates the limitations of signed integer types:

- 32-bit signed int: Fibonacci numbers up to F(46)
- 64-bit signed long long: Fibonacci numbers up to F(92)

The iterative implementation intentionally investigates overflow at F(47) using a signed int. The 64-bit alternative is discussed in the source code comments.

## Technologies & Concepts

- C
- Recursion
- Iteration
- Algorithm Complexity
- Integer Overflow
- Debugging

## Academic Context

Developed as part of the Praktikum Informatik 1 course at RWTH Aachen University (Experiment 2: Fibonacci Numbers).

## Language

The original German source code comments have been preserved.

## Author

Marjan Dorri  
Computer Engineering Student at RWTH Aachen University
