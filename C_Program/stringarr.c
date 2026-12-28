#include<stdio.h>
void main()
{
    //Count the number of charachters
    char str[100];
    int i=0, count=0;
    printf("\nEnter a sentence : \n");
    scanf("%[^\n]",str);

    while(str[i]!='\0')
    {
        if(str[i]=='a'||'A'||'e'||'E'||'i'||'I'||'o'||'O'||'u'||'U')
        {
            count++;
        }
        i++;
    }
    printf("\nThe number of vowel characters in sentence is : %d",count);

}