//arrays
#include<stdio.h>
void main()
{
    int marks[5], i,j,temp;
    for(i=0;i<5;i++)
    {
        printf("\nEnter a mark : ");
        scanf("%d",&marks[i]);
    }

    printf("\nThe marks are : \n");
    for(i=0;i<5;i++)
    {
        printf("%d\t",marks[i]);
    }
    //Swapping the values of array if first value is 
    //greater than second value
    for(i=0;i<5;i++)
    {
        for(j=i+1;j<5;j++)
        {
            if(marks[i]>marks[j])
            {
                temp=marks[i];
                marks[i]=marks[j];
                marks[j]=temp;
            }
        }
    }
    printf("\nThe marks in ascending order:\n");
    for(i=0;i<5;i++)
    {
        printf("%d\t",marks[i]);
    }
    //Sum of the elements on array
    
}
