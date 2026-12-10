
#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;
    int max;

    float x = 10.75;
    int y;
    char ch = 'A';
    int ascii;

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting
    y = (int)x;
    printf("Float to Int = %d\n", y);

    x = (float)a;
    printf("Int to Float = %.2f\n", x);

    ascii = (int)ch;
    printf("Char to Int = %d\n", ascii);

    ch = (char)66;
    printf("Int to Char = %c\n", ch);

    return 0;
}
