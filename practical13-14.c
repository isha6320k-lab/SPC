
#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 5, y = 3;

    // Arithmetic Operators
    printf("Arithmetic Operations\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\nRelational Operations\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    // Logical Operators
    printf("\nLogical Operations\n");
    printf("AND = %d\n", (a > b) && (b > 0));
    printf("OR = %d\n", (a < b) || (b > 0));
    printf("NOT = %d\n", !(a > b));

    // Assignment Operators
    printf("\nAssignment Operations\n");
    x += 2;
    printf("x += 2 : %d\n", x);
    x -= 1;
    printf("x -= 1 : %d\n", x);
    x *= 2;
    printf("x *= 2 : %d\n", x);

    // Increment and Decrement
    printf("\nIncrement/Decrement\n");
    printf("Increment = %d\n", ++x);
    printf("Decrement = %d\n", --x);

    // Bitwise Operators
    printf("\nBitwise Operations\n");
    printf("AND = %d\n", x & y);
    printf("OR = %d\n", x | y);
    printf("XOR = %d\n", x ^ y);
    printf("Left Shift = %d\n", x << 1);
    printf("Right Shift = %d\n", x >> 1);

    return 0;
}
