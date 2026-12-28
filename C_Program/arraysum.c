#include<stdio.h>
void main()
{
    //Find the sum of the elements on array
    int i,marks[5],sum=0;
    for(i=0;i<5;i++)
    {
        printf("\nEnter a number : ");
        scanf("%d",&marks[i]);
    }
    //for sum
    for(i=0;i<5;i++)
    {
        sum+=marks[i];
    }
    printf("\nThe sum of all elements in arrays is : %d",sum);
}