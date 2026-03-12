#include <stdio.h>

void cube(int *p, int n)
{

    for (int i = 0; i < n; i++)
    {

        printf("%d\t", (*(p + i)) *(*(p + i))  * (*(p + i)));
    }
}

int main()
{

    int n, i , j;
    printf("Enter the array's size :");
    scanf("%d", &n);

    int a[n][n];

    printf("\nEnter the array elements : \n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++){

            printf("a[%d][%d] = ", i , j);
            scanf("%d", &a[i][j]);
        }
            

    printf("\n Output :\nCubes of all elements : \n");

    for(i = 0; i<n; i++){

        cube(&a[i][0], n);
        printf("\n");
    }
    

    return 0;
}