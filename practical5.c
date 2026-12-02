#include <stdio.h>
int main()
{int a = 10, b = 5;
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    printf("a > b = %d\n", a > b);
    printf("a == b = %d\n", a == b);
    printf("(a > b) && (a != b) = %d\n", (a > b) && (a != b));
    printf("(a < b) || (a != b) = %d\n", (a < b) || (a != b));
    a += 5;
    printf("After a += 5, a = %d\n", a);
    a++;
    printf("After increment, a = %d\n", a);
    a--;
    printf("After decrement, a = %d\n", a);
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
