#include <stdio.h>

int main() {
    int A[3][4], B[3][4], Sum[3][4];

    printf("Enter elements of first 3x4 matrix:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 4; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Enter elements of second 3x4 matrix:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 4; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Adding matrices
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 4; j++) {
            Sum[i][j] = A[i][j] + B[i][j];
        }
    }

    // Printing result
    printf("Sum of two 3x4 matrices:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 4; j++) {
            printf("%d ", Sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
