
#include <stdio.h>

// Structure to store complex number
struct Complex
{
    int real;
    int imaginary;
};

int main()
{
    struct Complex c1, c2, sum;

    // Enter first complex number
    printf("Enter first complex number:\n");

    printf("Enter real part: ");
    scanf("%d", &c1.real);

    printf("Enter imaginary part: ");
    scanf("%d", &c1.imaginary);

    // Enter second complex number
    printf("\nEnter second complex number:\n");

    printf("Enter real part: ");
    scanf("%d", &c2.real);

    printf("Enter imaginary part: ");
    scanf("%d", &c2.imaginary);

    // Add real and imaginary parts
    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    // Display result
    printf("\nSum of Complex Numbers = %d + %di",
           sum.real, sum.imaginary);

    return 0;
}
