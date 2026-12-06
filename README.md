# Assignment 1 - Introduction to Embedded Systems

## Author
Nghiem Thi Thanh Huong

## Project Description

This project implements a simple application
that performs statistical analytics on an array
of unsigned char data items.

The program calculates:
- Minimum value
- Maximum value
- Mean
- Median

It also sorts the array in descending order
and prints the results to the terminal.

## Project Structure

- stats.c: Main program and function implementations.
- stats.h: Function declarations.
- README.md: Project documentation.

## Implementation

The project includes the following functions:

- print_statistics()
- print_array()
- find_median()
- find_mean()
- find_maximum()
- find_minimum()
- sort_array()

## Compilation

Compile using GCC:

gcc -std=c99 -Wall -Wextra -Wpedantic stats.c -o stats.exe

## Execution

Run the executable:

./stats.exe

## Expected Results

Minimum: 2
Maximum: 250
Mean: 93
Median: 87

Array is sorted in descending order