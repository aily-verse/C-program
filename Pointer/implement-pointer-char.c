//WAP to implement pointer 
#include<stdio.h>
void main()
{
    char x='A',*p;
    p=&x;//p is a pointer type variable which can store the address of a variable viz. x
    printf("Value of X = %c\n",x);
    printf("Value of X = %c\n",*p);//*p --> value at p   (value at 100)-->15   
    printf("Address of X = %u\n",&x);//%u --> unsigned integer
    printf("Address of X = %u\n",p); 
    printf("Address of P = %u\n",&p);
}