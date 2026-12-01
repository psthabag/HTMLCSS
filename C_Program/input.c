#include<stdio.h>
int main()
{
    int x, y, sum, mul, sub;
    float div;
    printf("Enter two numbers with space : ");
    scanf("%d %d",&x,&y);

    sum=x+y;
    mul=x*y;
    sub=x-y;
    div=(float)x/y;

    printf("\nThe addition of two numbers is : %d",sum);
    printf("\nThe difference of two numbers is : %d",sub);
    printf("\nThe product of two numbers is : %d",mul);
    printf("\nThe division of two numbers is : %0.2f",div);
    printf("\n");
    return 0;
}