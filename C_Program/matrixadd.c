#include<stdio.h>
void main()
{
    int i,j, mata[2][2], matb[2][2], matc[2][2];
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("\nEnter a number for matrix A: element %d%d",i,j);
            scanf("%d",&mata[i][j]);
        }
    }
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("\nEnter a number for matrix B: element %d%d",i,j);
            scanf("%d",&matb[i][j]);
        }
    }
}