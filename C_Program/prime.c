#include<stdio.h>
void main()
{
    int p, i, flag=0;
    printf("Enter a number to check prime or not : ");
    scanf("%d",&p);

    for(i=2;i<p;i++)
    {
        if(p%i==0)
        {
            flag++;
        }
    }

    if(flag>0)
    {
        printf("The number is not prime.");
    }
    else
    {
        printf("The number is prime.");
    }
}