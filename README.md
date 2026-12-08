# Electricity Distribution Matrix Analyzer

**Student:** NIHAL SAINI  
**Roll Number:** 25EACAD075  
**Language:** C  
**Topics:** 2D Array, Sparse Matrix, Matrix Addition, Matrix Transpose

## 1. Project Overview

The Electricity Distribution Matrix Analyzer is a menu-driven C program.
It stores electricity distribution values in a 2D array. Rows can represent
different areas or transformers, while columns can represent different time
slots. The program can display the data, convert it into sparse triplet form,
add two matrices, and find the transpose of a matrix.

This is an educational example. It does not connect to real electricity meters
or power-grid equipment.

## 2. Objectives

- Store distribution values using a two-dimensional array.
- Represent non-zero values using sparse matrix triplet form.
- Add two matrices having the same dimensions.
- Calculate the transpose of a matrix.
- Understand basic menu-driven programming in C.

## 3. Features

1. Enter Matrix A (maximum size: 10 x 10).
2. Display Matrix A.
3. Convert Matrix A into sparse matrix triplet form.
4. Add Matrix A and Matrix B.
5. Find transpose of Matrix A.
6. Exit the program.

## 4. Concepts Used

### Two-Dimensional Array
A 2D array stores values in rows and columns.

### Sparse Matrix
A sparse matrix contains many zero values. This project stores only non-zero
values in triplet form: row, column, and value. Row and column positions start
from zero in the triplet output.

### Matrix Addition
Two matrices can be added only when they have the same number of rows and
columns. Corresponding elements are added.

### Matrix Transpose
Transpose changes rows into columns and columns into rows.

## 5. How to Compile and Run

### Using GCC (Windows / VS Code terminal)

```bash
gcc main.c -o analyzer.exe
.\analyzer.exe
```

### Using Linux / macOS

```bash
gcc main.c -o analyzer
./analyzer
```

## 6. Sample Test

For Matrix A, enter:

```text
2 3
10 0 20
0 30 0
```

Sparse triplet output:

```text
Row  Column  Value
0    0       10
0    2       20
1    1       30
```

Transpose of Matrix A:

```text
10  0
0   30
20  0
```

For addition, enter Matrix B with the same dimensions, for example:

```text
2 3
1 2 3
4 5 6
```

Then A + B is:

```text
11  2  23
4   35  6
```

## 7. Limitations

- Maximum matrix size is 10 x 10.
- Values must be non-negative integers.
- Matrix addition requires equal dimensions.
- This project uses sample/entered data and is not a live electricity monitoring system.

## 8. Conclusion

This project demonstrates how arrays and basic matrix operations can be used
to organize electricity distribution data. It provides practical examples of
sparse matrix representation, matrix addition, and transpose in C.

## 9. Author

**NIHAL SAINI**  
**Roll Number: 25EACAD075**
