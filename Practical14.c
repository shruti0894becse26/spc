#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    switch ((n > 0) - (n < 0))
    {
        case 1:
            printf("Positive number\n");
            break;
        case -1:
            printf("Negative number\n");
            break;
        case 0:
            printf("Zero\n");
            break;
    }
    return 0;
}
