//pointer of an array
#include<stdio.h>
#include<string.h>
void main()
{
    char x[20],*p;
    printf("Enter the String = ");
    gets(x);
    //print
    printf("Original String = ");
    for(p=&x[0];p<=&x[strlen(x)-1];p++)
    {
        printf("Value = %c Address = %u\n",*p,p);
    }
    printf("\nReverse String = ");
    for(p=&x[strlen(x)-1];p>=&x[0];p--)
    {
        printf("\nValue = %c Address = %u",*p,p);
    }
}