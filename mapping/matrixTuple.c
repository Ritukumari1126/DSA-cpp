#include <stdio.h>

#define SPARSE_THRESHOLD 0.5 // Adjust this threshold as needed

void printMatrix(int mat[][10], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}

void printSparseMatrix(int sparse[][3], int numNonZeros) {
    printf("Sparse Matrix (3-tuple format):\n");
    printf("%d %d %d\n", sparse[0][0], sparse[0][1], sparse[0][2]);
    for (int i = 1; i <= numNonZeros; i++) {
        printf("%d %d %d\n", sparse[i][0], sparse[i][1], sparse[i][2]);
    }
}

int main() {
    int rows, cols, numNonZeros = 0;

    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int mat[rows][10]; // Assuming maximum 10 columns for simplicity

    printf("Enter the matrix elements:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
            if (mat[i][j] != 0) {
                numNonZeros++;
            }
        }
    }

    printf("\nOriginal Matrix:\n");
    printMatrix(mat, rows, cols);

    // Check if sparse
    double sparsity = (double)numNonZeros / (rows * cols);
    if (sparsity <= SPARSE_THRESHOLD) {
        printf("The matrix is sparse.\n");

        // Convert to 3-tuple format
        int sparse[numNonZeros + 1][3];
        sparse[0][0] = rows;
        sparse[0][1] = cols;
        sparse[0][2] = numNonZeros;

        int k = 1;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (mat[i][j] != 0) {
                    sparse[k][0] = i;
                    sparse[k][1] = j;
                    sparse[k][2] = mat[i][j];
                    k++;
                }
            }
        }

        printSparseMatrix(sparse, numNonZeros);
    } else {
        printf("The matrix is not sparse.\n");
    }

    return 0;
}
