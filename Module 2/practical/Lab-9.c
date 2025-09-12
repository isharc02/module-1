#include <stdio.h>
int main()
{
    int i, j;

    int arr[5];

    printf("enter 5 num: \n");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("you entered: ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    int matrix[3][3], sum = 0;
    printf("enter 9 numbers (for 3*3 matrix): \n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
            sum =sum+ matrix[i][j];
        }
    }
    printf("\nmatrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n sum of all elements in the matrix = %d\n", sum);

    return 0;
}