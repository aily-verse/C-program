//WAP to implement pointer of pointer
#include<stdio.h>
void main()
{
    int x=15,*p,**p1;
    p=&x;//p is a pointer type variable which can store the address of a variable viz. x
    printf("Value of X = %d\n",x);
    printf("Value of X = %d\n",*p);//*p --> value at p   (value at 100)-->15   
    p1=&p;
    printf("Value of X = %d\n",x);
    printf("Value of X = %d\n",**p1);//*p --> value at p   (value at 100)-->15   
    
    printf("Address of X = %u\n",&x);//%u --> unsigned integer
    printf("Address of X = %u\n",p1); 
    printf("Address of P = %u\n",&p1);
}