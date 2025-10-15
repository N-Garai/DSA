#include <stdio.h>

// Function to read matrix from user
void readMatrix(int matrix[][100], int row, int col, int matrixNumber) {
    printf("\nEnter elements of Matrix %d:\n", matrixNumber);
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to display matrix
void displayMatrix(int matrix[][100], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function to add two matrices
void addMatrices(int mat1[][100], int mat2[][100], int result[][100], 
                 int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            result[i][j] = mat1[i][j] + mat2[i][j];
        }
    }
}

int main() {
    int mat1[100][100], mat2[100][100], sum[100][100];
    int rows, cols;
    
    printf("========================================\n");
    printf("       MATRIX ADDITION PROGRAM\n");
    printf("========================================\n\n");
    
    // Input dimensions
    printf("Enter number of rows: ");
    scanf("%d", &rows);
    
    printf("Enter number of columns: ");
    scanf("%d", &cols);
    
    // Validate dimensions
    if (rows <= 0 || cols <= 0 || rows > 100 || cols > 100) {
        printf("\nError: Invalid matrix dimensions!\n");
        printf("Rows and columns must be between 1 and 100.\n");
        return 1;
    }
    
    // Read first matrix
    readMatrix(mat1, rows, cols, 1);
    
    // Read second matrix
    readMatrix(mat2, rows, cols, 2);
    
    // Add matrices
    addMatrices(mat1, mat2, sum, rows, cols);
    
    // Display results
    printf("\n========================================\n");
    printf("MATRIX 1:\n");
    displayMatrix(mat1, rows, cols);
    
    printf("\nMATRIX 2:\n");
    displayMatrix(mat2, rows, cols);
    
    printf("\nSUM OF MATRICES:\n");
    displayMatrix(sum, rows, cols);
    printf("========================================\n");
    
    return 0;
}
