//pointer of an array
#include<stdio.h>
void main()
{
    int i,n,*p,s=0;
    printf("Enter the Range = ");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        printf("Enter the No. = ");
        scanf("%d",&a[i]);
    }
    for(p=&a[0];p<=&a[n-1];p++)
    {
        printf("Value = %d Address = %u\n",*p,p);
        s=s+*p;
    }
    printf("Sum = %d",s);
}