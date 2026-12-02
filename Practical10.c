#include <stdio.h>
int main()
{
    int n, original, temp, digits = 0;
    int digit, sum = 0, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("Not an Armstrong number\n");
        return 0;
    }
    original = n;
    temp = n;
    do
    {
        digits++;
        temp = temp / 10;
    } while (temp != 0);
    temp = n;
    for (i = 0; i < digits; i++)
    {
        digit = temp % 10;
        int power = 1;
        int j;
        for (j = 0; j < digits; j++)
        {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    if (sum == original)
        printf("%d is an Armstrong number\n", original);
    else
        printf("%d is not an Armstrong number\n", original);
    return 0;
}
