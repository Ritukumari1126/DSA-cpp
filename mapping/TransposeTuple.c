#include <stdio.h>

void transpose(int sparse[][3], int numNonZeros, int transposeSparse[][3]) {
    transposeSparse[0][0] = sparse[0][1]; // Transpose rows and columns
    transposeSparse[0][1] = sparse[0][0];
    transposeSparse[0][2] = sparse[0][2];

    int k = 1;
    for (int col = 0; col < sparse[0][1]; col++) {
        for (int i = 1; i <= numNonZeros; i++) {
            if (sparse[i][1] == col) {
                transposeSparse[k][0] = sparse[i][1];
                transposeSparse[k][1] = sparse[i][0];
                transposeSparse[k][2] = sparse[i][2];
                k++;
            }
        }
    }
}

void printSparseMatrix(int sparse[][3], int numNonZeros) {
    printf("Sparse Matrix:\n");
    printf("%d %d %d\n", sparse[0][0], sparse[0][1], sparse[0][2]);
    for (int i = 1; i <= numNonZeros; i++) {
        printf("%d %d %d\n", sparse[i][0], sparse[i][1], sparse[i][2]);
    }
}

int main() {
    int sparse[10][3], transposeSparse[10][3];
    int numNonZeros;

    printf("Enter the number of rows, columns, and non-zero elements: ");
    scanf("%d %d %d", &sparse[0][0], &sparse[0][1], &numNonZeros);

    printf("Enter the non-zero elements with row, column, and value:\n");
    for (int i = 1; i <= numNonZeros; i++) {
        scanf("%d %d %d", &sparse[i][0], &sparse[i][1], &sparse[i][2]);
    }

    printf("\nOriginal Sparse Matrix:\n");
    printSparseMatrix(sparse, numNonZeros);

    transpose(sparse, numNonZeros, transposeSparse);

    printf("\nTranspose of Sparse Matrix:\n");
    printSparseMatrix(transposeSparse, numNonZeros);

    return 0;
}
