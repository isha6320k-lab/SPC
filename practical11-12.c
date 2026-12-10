
#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    float x = 10.5;
    char ch = 'A';

    short int s = 20;
    long int l = 100000;
    unsigned int u = 50;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of char = %zu byte\n", sizeof(ch));
    printf("Size of short int = %zu bytes\n", sizeof(s));
    printf("Size of long int = %zu bytes\n", sizeof(l));
    printf("Size of unsigned int = %zu bytes\n", sizeof(u));

    printf("\nArithmetic Operations\n");

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    return 0;
}
