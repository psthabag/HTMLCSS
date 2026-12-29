#include<stdio.h>
void add()
{
    int a=5, b=10, res;
    res=a+b;
    printf("Addition is %d",res);
}

void sub(int a, int b)
{
    int res;
    res=a-b;
    printf("\nThe difference is : %d.",res);
}

int mul()
{
    int a=12, b=5, res;
    return a*b;
}

float div(float a, float b)
{
    return a/b;
}
void main()
{
    printf("\nThe functions\n");
    add();
    sub(25,12);
    printf("\nThe product of two numbers is : %d",mul());
    printf("\nThe division of two numbers is : %0.2f",div(167,3));
}