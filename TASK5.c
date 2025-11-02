#include <stdio.h>

int main()
 {
    int a[3][3][3];
    int i, j, k;
    int same, count;

    printf("Enter elements for 3x3x3 array:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                printf("Enter element at layer %d, row %d, column %d: ", i + 1, j + 1, k + 1);
                scanf("%d", &a[i][j][k]);
            }
        }
    }

    printf("\n------ Checking Layer Similarity -------\n");

    for (i = 0; i < 2; i++) {
        same = 1;
        count = i + 1;

        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                if (a[i][j][k] != a[i + 1][j][k]) {
                    same = 0;
                }
            }
        }

        if (same == 1) {
            printf("Layer %d and Layer %d are IDENTICAL.\n", count, count + 1);
        }
        else {
            printf("Layer %d and Layer %d are DIFFERENT.\n", count, count + 1);
        }
    }

    same = 1;
    for (j = 0; j < 3; j++) {
        for (k = 0; k < 3; k++) {
            if (a[0][j][k] != a[2][j][k]) {
                same = 0;
            }
        }
    }

    if (same == 1) {
        printf("Layer 1 and Layer 3 are IDENTICAL.\n");
    }
    else {
        printf("Layer 1 and Layer 3 are DIFFERENT.\n");
    }

    return 0;
}
