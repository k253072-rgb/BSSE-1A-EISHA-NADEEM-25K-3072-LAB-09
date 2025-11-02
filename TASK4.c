#include <stdio.h>

int main() {
    int a[3][3][3];
    int i, j, k;
    int layerSum, totalSum = 0;

    printf("Enter elements for 3x3x3 array:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("Enter element at layer %d, row %d, column %d: ", i + 1, j + 1, k + 1);
                scanf("%d", &a[i][j][k]);
            }
        }
    }

    printf("\n=== Layer-wise Data ===\n");

    for (i = 0; i < 3; i++) {
        layerSum = 0;
        printf("\nLayer %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("%d ", a[i][j][k]);
                layerSum = layerSum + a[i][j][k];
            }
            printf("\n");
        }
        printf("Sum of Layer %d = %d\n", i + 1, layerSum);
        totalSum = totalSum + layerSum;
    }

    printf("\nOverall Total Sum of All Elements = %d\n", totalSum);

    return 0;
}
