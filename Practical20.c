#include <stdio.h>
int factorial(int n)
{
    int i, fact = 1;
    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}
int checkPrime(int n)
{
    int i;
    if(n <= 1)
        return 0;
    for(i = 2; i <= n / 2; i++)
    {
        if(n % i == 0)
            return 0;
    }
    return 1;
}
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int n, result, x, y;
    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    if(n < 0)
        printf("Factorial is not defined for negative numbers.\n");
    else
    {
        result = factorial(n);
        printf("Factorial = %d\n", result);
    }
    printf("\nEnter a number for prime check: ");
    scanf("%d", &n);
    if(checkPrime(n))
        printf("Prime Number\n");
    else
        printf("Not a Prime Number\n");
    printf("\nEnter two numbers: ");
    scanf("%d %d", &x, &y)
    printf("Before swapping: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swapping: x = %d, y = %d\n", x, y);
    return 0;
}

