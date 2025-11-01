#include<stdio.h>
#include<math.h>
int main()
{
    int row,col;
    int mat1[3][3], mat2[3][3], matSub[3][3], i, j;

    printf("enter the element for col & row");
    scanf("%d %d",&row,&col);
    printf("Enter First 3*3 Matrix Elements: ");
    for(i=1; i<row; i++)
    {
        for(j=1; j<col; j++)
            scanf("%d", &mat1[i][j]);
    }
    printf("Enter Second 3*3 Matrix Elements: ");
    for(i=1; i<row; i++)
    {
        for(j=1; j<col; j++)
            scanf("%d", &mat2[i][j]);
    }
    for(i=1; i<row; i++)
    {
        for(j=1; j<col; j++)
            matSub[i][j] = mat1[i][j] - mat2[i][j];
    }
    printf("\nThe Subtraction Result is:\n");
    for(i=1; i<row; i++)
    {
        for(j=1; j<col; j++)
            printf("%d  ", matSub[i][j]);
        printf("\n");
    }
    return 0;
}