//pointer of an array
#include<stdio.h>
void main()
{
    char x[20],*p;
    printf("Enter the String = ");
    gets(x);
    for(p=&x[0];*p!='\0';p++)
    {
        printf("Value = %c Address = %u\n",*p,p);
    }
}