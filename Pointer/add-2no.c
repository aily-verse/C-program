//WAP to add 2 no. by using call by ref.
#include<stdio.h>
#include<conio.h>
#define p printf
#define s scanf
void add(int*,int*);
void main()
{
   int x,y;
   p("Enter 2 No. = ");
   s("%d%d",&x,&y);
   add(&x,&y);
   getch();
}
void add(int *a,int *b)
{
    printf("Addition = %d",(*a)+(*b));	
}