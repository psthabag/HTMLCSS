#include <stdio.h>
void main()
{
    /* character array of length 100 */ 
    char str[100]; 
    printf("Enter a string: "); 
    gets(str); 
    puts(str); 
    //getch(); 

    int a;
    printf("Enter 2 or 3 digit number : ");
    scanf("%d",&a);
    char x = (char)a;
    putchar(x);
}