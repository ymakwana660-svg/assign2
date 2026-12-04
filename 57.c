#include <stdio.h>

int main() {
    int first[3][3], second[3][3], result[3][3];
    int i, j, k;

    // Input elements for the first 3x3 matrix
    printf("Enter elements of the first 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &first[i][j]);
        }
    }

    // Input elements for the second 3x3 matrix
    printf("Enter elements of the second 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &second[i][j]);
        }
    }

    // Multiply the two matrices
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            result[i][j] = 0; // Initialize the current cell to 0
            for (k = 0; k < 3; k++) {
                result[i][j] += first[i][k] * second[k][j];
            }
        }
    }

    // Print the resulting third matrix
    printf("\nResulting 3x3 matrix after multiplication:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
