# 2D Array Transpose in C

A simple C program that takes a 2D array (matrix) and prints its transpose, where rows become columns and columns become rows.

## What is a transpose?

The transpose of a matrix is made by swapping its rows and columns. If `A` is a matrix of size `m x n`, its transpose `Aᵀ` has size `n x m`, and:

```
Aᵀ[j][i] = A[i][j]
```

### Example

Original matrix (2 x 3):

```
1 2 3
4 5 6
```

Transpose (3 x 2):

```
1 4
2 5
3 6
```

## How it works

1. The program reads the number of rows and columns.
2. It reads the elements of the matrix.
3. It stores each element `a[i][j]` at position `t[j][i]` in a new matrix.
4. It prints the original matrix and the transposed matrix.

## Requirements

- A C compiler such as GCC

## How to compile and run

```bash
gcc 2D_transpose.c -o transpose
./transpose
```

On Windows (PowerShell):

```powershell
gcc 2D_transpose.c -o transpose.exe
.\transpose.exe
```

## Sample run

```
Enter number of rows: 2
Enter number of columns: 3
Enter the elements:
1 2 3
4 5 6

Original matrix:
1 2 3
4 5 6

Transpose of the matrix:
1 4
2 5
3 6
```

## Concepts used

- 2D arrays
- Nested loops
- Input and output with `scanf` and `printf`

## Author

Alexander-2007-India
