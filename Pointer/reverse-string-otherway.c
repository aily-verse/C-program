//call by reference. 
#include<stdio.h>
#include<string.h>
void rev(char*);
char x[20];
void main()
{
   printf("Enter the String = ");
   gets(x);
   rev(&x[0]);//call by ref.
}
void rev(char *a)
{
   for(;a<=&x[strlen(x)-1];a++)
     printf("%c",*a);
printf("\nReverse String = \n");
for(a=&x[strlen(x)-1];a>=&x[0];a--)
  printf("%c",*a); 
}