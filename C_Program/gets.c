#include<stdio.h>
//Nested If
void nested()
{
    int x, y,z;
    printf("\nEnter a number : ");
    scanf("%d",&x);
    printf("\nEnter another number : ");
    scanf("%d",&y);
    printf("\nEnter another number : ");
    scanf("%d",&z);

    if(x>y)
    {
        if(x>z)
        {
            printf("The number on x is bigger");
        }

        printf("The number on z is bigger");
    }
    else if(y>z)
    {
        printf("The number on y is bigger");
    }
    else
    {
        printf("The number on z is bigger");
    }
}

void main1()
{
    /*Repetation or Iteration Looping statement
    for statement 
    while statement
    do-while statement
    */
    int num[10];
    for(int i=0;i<5;i++)
    {
        printf("\nEnter a number for %d : ",i+1);
        scanf("%d",&num[i]);
    }
    printf("\n");
    for(int i=0;i<5;i++)
    {
        printf("\t%d",num[i]);
    }
}

void main2()
{
    //Nested For Loop
    int matrix[3][3];
    int i, j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter the value for matrix[%d][%d]",i,j);
            scanf("%d",&matrix[i][j]);
        }
    }

    printf("\nTHE MATRIX:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("\t%d",matrix[i][j]);
        }
        printf("\n");
    }
}

void main()
{
    //While Loop
    // int i=3;
    // while(i<3)
    // {
    //     int j=0;
    //     while(j<3)
    //     {
    //         printf("%d%d\t",i,j);
    //         j++;
    //     }
    //     printf("\n");
    //     i++;
    // }

    //Do_while
    int i=3;
    do
    {
        int j=0;
        while(j<3)
        {
            printf("%d%d\t",i,j);
            j++;
        }
        printf("\n");
        i++;
    }while(i<3);
}