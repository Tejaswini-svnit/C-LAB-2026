#include <stdio.h>
#include <stdlib.h>

int main() {
    int r1, c1, r2, c2;

    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {
        printf("Matrix multiplication not possible.\n");
        return 0;
    }

    int *a = (int *)malloc(r1 * c1 * sizeof(int));
    int *b = (int *)malloc(r2 * c2 * sizeof(int));
    int *c = (int *)calloc(r1 * c2, sizeof(int));

    printf("Enter elements of matrix 1:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", (a + i * c1 + j));
        }
    }

    printf("Enter elements of matrix 2:\n");
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", (b + i * c2 + j));
        }
    }

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                *(c + i * c2 + j) += *(a + i * c1 + k) * *(b + k * c2 + j);
            }
        }
    }

    printf("\nProduct matrix:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%d ", *(c + i * c2 + j));
        }
        printf("\n");
    }

    free(a);
    free(b);
    free(c);

    return 0;
}
