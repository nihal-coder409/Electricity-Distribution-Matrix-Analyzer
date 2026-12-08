/*
 * Project: Electricity Distribution Matrix Analyzer
 * Language: C
 * Concepts: 2D Arrays, Sparse Matrix, Matrix Addition, Matrix Transpose
 *
 * A simple educational model:
 * Rows represent areas/transformers and columns represent time slots.
 * Each value represents electricity units distributed.
 */

#include <stdio.h>

#define MAX 10
#define MAX_TERMS (MAX * MAX)

typedef struct {
    int row;
    int col;
    int value;
} Term;

typedef struct {
    int rows;
    int cols;
    int count;
    Term terms[MAX_TERMS];
} SparseMatrix;

void inputMatrix(int a[MAX][MAX], int *rows, int *cols, const char *name) {
    int i, j;
    printf("\nEnter rows and columns for %s (maximum %d x %d): ", name, MAX, MAX);
    if (scanf("%d %d", rows, cols) != 2 || *rows < 1 || *rows > MAX || *cols < 1 || *cols > MAX) {
        printf("Invalid dimensions. Please run the program again.\n");
        *rows = *cols = 0;
        return;
    }

    printf("Enter electricity units for each area/time slot:\n");
    for (i = 0; i < *rows; i++) {
        for (j = 0; j < *cols; j++) {
            printf("%s[%d][%d]: ", name, i + 1, j + 1);
            if (scanf("%d", &a[i][j]) != 1 || a[i][j] < 0) {
                printf("Invalid value. Use non-negative integers only.\n");
                *rows = *cols = 0;
                return;
            }
        }
    }
}

void displayMatrix(int a[MAX][MAX], int rows, int cols) {
    int i, j;
    if (rows == 0 || cols == 0) {
        printf("No matrix data available. Enter a matrix first.\n");
        return;
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++)
            printf("%5d", a[i][j]);
        printf("\n");
    }
}

SparseMatrix convertToSparse(int a[MAX][MAX], int rows, int cols) {
    SparseMatrix s;
    int i, j;
    s.rows = rows;
    s.cols = cols;
    s.count = 0;

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (a[i][j] != 0) {
                s.terms[s.count].row = i;
                s.terms[s.count].col = j;
                s.terms[s.count].value = a[i][j];
                s.count++;
            }
        }
    }
    return s;
}

void displaySparse(SparseMatrix s) {
    int i;
    printf("\nSparse Matrix (Triplet Form)\n");
    printf("Row  Column  Value\n");
    printf("------------------\n");
    for (i = 0; i < s.count; i++)
        printf("%-5d%-8d%d\n", s.terms[i].row, s.terms[i].col, s.terms[i].value);

    printf("\nOriginal size: %d x %d = %d elements\n",
           s.rows, s.cols, s.rows * s.cols);
    printf("Non-zero elements: %d\n", s.count);
    printf("Zero elements: %d\n", s.rows * s.cols - s.count);
}

void addMatrices(int a[MAX][MAX], int b[MAX][MAX],
                 int result[MAX][MAX], int rows, int cols) {
    int i, j;
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            result[i][j] = a[i][j] + b[i][j];
}

void transposeMatrix(int a[MAX][MAX], int result[MAX][MAX],
                     int rows, int cols) {
    int i, j;
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            result[j][i] = a[i][j];
}

int main(void) {
    int a[MAX][MAX] = {{0}}, b[MAX][MAX] = {{0}}, result[MAX][MAX] = {{0}};
    int rowsA = 0, colsA = 0, rowsB = 0, colsB = 0;
    int choice;
    int hasA = 0, hasB = 0;

    do {
        printf("\n========== ELECTRICITY DISTRIBUTION MATRIX ANALYZER ==========\n");
        printf("1. Enter Matrix A (electricity distribution data)\n");
        printf("2. Display Matrix A\n");
        printf("3. Convert Matrix A into Sparse Matrix\n");
        printf("4. Add Matrix A and Matrix B\n");
        printf("5. Transpose Matrix A\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a menu number.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                inputMatrix(a, &rowsA, &colsA, "Matrix A");
                hasA = (rowsA > 0 && colsA > 0);
                break;

            case 2:
                if (hasA) {
                    printf("\nMatrix A:\n");
                    displayMatrix(a, rowsA, colsA);
                } else {
                    printf("Please enter Matrix A first (option 1).\n");
                }
                break;

            case 3:
                if (hasA) {
                    SparseMatrix sparse = convertToSparse(a, rowsA, colsA);
                    displaySparse(sparse);
                } else {
                    printf("Please enter Matrix A first (option 1).\n");
                }
                break;

            case 4:
                if (!hasA) {
                    printf("Please enter Matrix A first.\n");
                    break;
                }
                inputMatrix(b, &rowsB, &colsB, "Matrix B");
                hasB = (rowsB > 0 && colsB > 0);
                if (hasB && rowsA == rowsB && colsA == colsB) {
                    addMatrices(a, b, result, rowsA, colsA);
                    printf("\nResult of A + B:\n");
                    displayMatrix(result, rowsA, colsA);
                } else if (hasB) {
                    printf("Addition is not possible: both matrices must have the same dimensions.\n");
                }
                break;

            case 5:
                if (hasA) {
                    transposeMatrix(a, result, rowsA, colsA);
                    printf("\nTranspose of Matrix A (%d x %d):\n", colsA, rowsA);
                    displayMatrix(result, colsA, rowsA);
                } else {
                    printf("Please enter Matrix A first (option 1).\n");
                }
                break;

            case 6:
                printf("Thank you for using Electricity Distribution Matrix Analyzer!\n");
                break;

            default:
                printf("Invalid choice. Select a number from 1 to 6.\n");
        }
    } while (choice != 6);

    return 0;
}
