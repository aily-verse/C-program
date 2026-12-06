//sunny number 8+1 =9 ----> 3^2, 15+1 =16 -----> 4^2
#include <stdio.h>
#include <math.h>
void main()
{
    int n, p, r;
    printf("Enter the number = ");
    scanf("%d", &n);
    p = n + 1;
    r = sqrt(p);
    if (r * r == p)
        printf("It's a Sunny Number!!");
    else
        printf("It's NOT a Sunny Number!!");
}