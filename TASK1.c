#include<stdio.h>

int main()
{
    int a[3][3], co[3][3], adj[3][3];
    float det, inv[3][3];
    int i,j;
    printf("Enter Elements of Matrix:");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Matrix:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    printf("Transpose:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",a[j][i]);
        }
        printf("\n");
    }

    det=a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])
       -a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0])
       +a[0][2]*(a[1][0]*a[2][1]-a[1][1]*a[2][0]);
    printf("Determinant: %.2f\n",det);

    co[0][0]= a[1][1]*a[2][2]-a[1][2]*a[2][1];
    co[0][1]=-(a[1][0]*a[2][2]-a[1][2]*a[2][0]);
    co[0][2]= a[1][0]*a[2][1]-a[1][1]*a[2][0];
    co[1][0]=-(a[0][1]*a[2][2]-a[0][2]*a[2][1]);
    co[1][1]= a[0][0]*a[2][2]-a[0][2]*a[2][0];
    co[1][2]=-(a[0][0]*a[2][1]-a[0][1]*a[2][0]);
    co[2][0]= a[0][1]*a[1][2]-a[0][2]*a[1][1];
    co[2][1]=-(a[0][0]*a[1][2]-a[0][2]*a[1][0]);
    co[2][2]= a[0][0]*a[1][1]-a[0][1]*a[1][0];

    printf("Cofactor:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d ",co[i][j]);
        }
        printf("\n");
    }

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            adj[i][j]=co[j][i];

    printf("Adjoint:\n");
    for(i=0;i<3;i++){
        for(j=0;j<3;j++)
            printf("%d ",adj[i][j]);
        printf("\n");
    }

    if(det!=0){
        printf("Inverse:\n");
        for(i=0;i<3;i++){
            for(j=0;j<3;j++){
                inv[i][j]=adj[i][j]/det;
                printf("%.2f ",inv[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("Inverse not possible\n");
    }
        return 0;
}
