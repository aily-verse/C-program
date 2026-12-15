#include <stdio.h>
#define FACT(n) ((n) == 0 ? 1 : (n) * FACT((n) - 1))
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial = %d", FACT(n));
    return 0;
}