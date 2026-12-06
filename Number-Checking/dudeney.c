//dudeney number 512 ---> 2+1+5 = 8--------> 8^3 = 512
#include<stdio.h>
#include<math.h>
void main()
{
    int n,rem,s=0,x,c=0,p;
    printf("Enter the No. = ");
    scanf("%d",&n);
    for(x=n;n>0;n=n/10)
    {
        rem=n%10;
        s=s+rem;
        c++;
    }
    p=pow(s,c);
    if(x==p)
        printf("It's a dudeney number !!");
    else
        printf("It's NOT a dudeney number !!");
}