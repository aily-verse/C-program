//copy string by using call by reference.
#include<stdio.h>
#include<conio.h>
#define pf printf
#define sc scanf
char x[10],y[10]="",*q;
void copy(char*);
void main()
{
   pf("Enter the String = ");
   gets(x);
   q=&y[0];
   copy(&x[0]);
}
void copy(char *p)
{
	for(;*p!='\0';p++)
	{
	   *q=*p;
	   q++;	
	}
	*q='\0';//*q=*p;
	//pf("Copy String = %s",y);
    for(q=&y[0];*q!='\0';q++)
    {
        pf("%c",*q);
    }
}