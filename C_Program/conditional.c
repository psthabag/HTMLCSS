#include<stdio.h>
void mainn()
{
    int i;
    printf("\nPrint number 1 to 100 in ascending order and descending order.");
    for(i=1;i<=100;i++)
    {
        printf("%d\t",i);
    }
}

void main()
{
    int i=0, j;
    while(i<8)
    {
        j=0;
        while(j<i)
        {
            printf("**");
            j++;
        }
        printf("\n");
        i++;
    }
}

void main()
{
    int i,j;
    int matrix[2][2]={{12,23},{18,21}};
    printf("\nThe 2 x 2 matrix : \n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("\t%d",matrix[i][j]);
        }
        printf("\n");
    }




}