#include <stdio.h>

int main() {
    int a[5][5], b[5][5];
    int r1, c1, r2, c2;
    int i, j, flag;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d%d", &r1, &c1);
    
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) 
        {
            printf("Enter elements of row %d, column %d: ",i+1,j+1);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nMatrix Type(s):\n");

    if (r1 == c1) {
        printf("Square Matrix\n");
    } else {
        printf("Rectangular Matrix\n");
    }

    flag = 1;
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            if (a[i][j] != 0) {
                flag = 0;
            }
        }
    }
    if (flag == 1) {
        printf("Zero Matrix\n");
    }

    if (r1 == c1) {
        flag = 1;
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) {
                if ((i == j && a[i][j] != 1) || (i != j && a[i][j] != 0)) {
                    flag = 0;
                }
            }
        }
        if (flag == 1) {
            printf("Identity Matrix\n");
        }
    }

    if (r1 == c1) {
        flag = 1;
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) {
                if (i != j && a[i][j] != 0) {
                    flag = 0;
                }
            }
        }
        if (flag == 1) {
            printf("Diagonal Matrix\n");
        }
    }

    if (r1 == c1) {
        flag = 1;
        int diag = a[0][0];
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) {
                if ((i != j && a[i][j] != 0) || (i == j && a[i][j] != diag)) {
                    flag = 0;
                }
            }
        }
        if (flag == 1) {
            printf("Scalar Matrix\n");
        }
    }

    if (r1 == c1) {
        flag = 1;
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) {
                if (i < j && a[i][j] != 0) {
                    flag = 0;
                }
            }
        }
        if (flag == 1) {
            printf("Lower Triangular Matrix\n");
        }
    }

    if (r1 == c1) {
        flag = 1;
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) {
                if (i > j && a[i][j] != 0) {
                    flag = 0;
                }
            }
        }
        if (flag == 1) {
            printf("Upper Triangular Matrix\n");
        }
    }

    if (r1 == c1) {
        flag = 1;
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) {
                if (a[i][j] != a[j][i]) {
                    flag = 0;
                }
            }
        }
        if (flag == 1) {
            printf("Symmetric Matrix\n");
        }
    }

    if (r1 == c1) {
        flag = 1;
        for (i = 0; i < r1; i++) {
            for (j = 0; j < c1; j++) {
                if (a[i][j] != -a[j][i]) {
                    flag = 0;
                }
            }
        }
        if (flag == 1) {
            printf("Skew-Symmetric Matrix\n");
        }
    }

    if (r1 == 1) {
        printf("Row Matrix\n");
    }
    if (c1 == 1) {
        printf("Column Matrix\n");
    }

    printf("\nDo you want to compare it with another matrix? (1 for Yes / 0 for No): ");
    int choice;
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter rows and columns of second matrix: ");
        scanf("%d%d", &r2, &c2);
        printf("Enter elements of second matrix:\n");
        for (i = 0; i < r2; i++) {
            for (j = 0; j < c2; j++) {
                scanf("%d", &b[i][j]);
            }
        }

        if (r1 == r2 && c1 == c2) {
            flag = 1;
            for (i = 0; i < r1; i++) {
                for (j = 0; j < c1; j++) {
                    if (a[i][j] != b[i][j]) {
                        flag = 0;
                    }
                }
            }
            if (flag == 1) {
                printf("\nBoth matrices are Equal Matrices.\n");
            } else {
                printf("\nMatrices are Not Equal.\n");
            }
        } else {
            printf("\nMatrices cannot be compared (different sizes).\n");
        }
    }

    return 0;
}
