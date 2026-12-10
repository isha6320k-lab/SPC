//(a)
//printing first 10 Fibonacci numbers

#include <stdio.h>

int main()
{
    int first = 0, second = 1, next, i;

    // Print first 10 Fibonacci numbers
    printf("Fibonacci Series: ");

    for(i = 1; i <= 10; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}
//(b)
//sum of even numbers till N

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    // Take input from user
    printf("Enter the value of N: ");
    scanf("%d", &n);

    // Find sum of even numbers till N
    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
        {
            sum = sum + i;
        }
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}
//(c)
// use break/continue/goto in a loop

#include <stdio.h>

int main()
{
    int i;

    // Demonstration of break statement
    printf("Using break:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
        {
            break;
        }

        printf("%d ", i);
    }

    // Demonstration of continue statement
    printf("\nUsing continue:\n");

    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
        {
            continue;
        }

        printf("%d ", i);
    }

    // Demonstration of goto statement
    printf("\nUsing goto:\n");

    i = 1;

start:
    if(i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
