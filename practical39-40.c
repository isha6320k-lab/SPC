//(a) Program to calculate factorial using user-defined function

#include <stdio.h>

// User-defined function to calculate factorial
int factorial(int n)
{
    int i, fact = 1;

    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int num, result;

    // Take input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Function call
    result = factorial(num);

    printf("Factorial = %d", result);

    return 0;
}
//(b) Program to check prime number using user-defined function

#include <stdio.h>

// User-defined function to check prime number
int checkPrime(int n)
{
    int i;

    if(n <= 1)
    {
        return 0;
    }

    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int num, result;

    // Take input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Function call
    result = checkPrime(num);

    if(result == 1)
    {
        printf("Prime Number");
    }
    else
    {
        printf("Not a Prime Number");
    }

    return 0;
}
//(c) Program to swap two numbers using user-defined function

#include <stdio.h>

// User-defined function to swap two numbers
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a, b;

    // Take input from user
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Display before swapping
    printf("Before swapping: a = %d, b = %d\n", a, b);

    // Function call
    swap(&a, &b);

    // Display after swapping
    printf("After swapping: a = %d, b = %d", a, b);

    return 0;
}
