#include <stdio.h>
int main(void)
{
    int a[20][20], m, n;

    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &m, &n);
    printf("Enter the array elements: ");

    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    //printing the original matrix
    printf("\nORIGINAL MATRIX\n");
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    //printing the transposed matrix
    printf("\nTRANSPOSED MATRIX\n");
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            printf("%4d", a[j][i]);
        }
        printf("\n");
    }

    return 0;
}
