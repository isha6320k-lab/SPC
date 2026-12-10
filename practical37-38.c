
#include <stdio.h>

// Function to check prime number
int isPrime(int num)
{
    int i;

    if(num <= 1)
    {
        return 0;
    }

    for(i = 2; i < num; i++)
    {
        if(num % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int start, end, i;

    // Take interval from user
    printf("Enter starting number: ");
    scanf("%d", &start);

    printf("Enter ending number: ");
    scanf("%d", &end);

    // Display prime numbers between intervals
    printf("Prime numbers are: ");

    for(i = start; i <= end; i++)
    {
        if(isPrime(i) == 1)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
