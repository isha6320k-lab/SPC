
#include <stdio.h>

// Structure to store distance
struct Distance
{
    int feet;
    int inch;
};

int main()
{
    struct Distance d1, d2, sum;

    // Enter first distance
    printf("Enter first distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d1.feet);

    printf("Enter inches: ");
    scanf("%d", &d1.inch);

    // Enter second distance
    printf("\nEnter second distance:\n");
    printf("Enter feet: ");
    scanf("%d", &d2.feet);

    printf("Enter inches: ");
    scanf("%d", &d2.inch);

    // Add both distances
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert inches into feet if inches are 12 or more
    if(sum.inch >= 12)
    {
        sum.feet = sum.feet + sum.inch / 12;
        sum.inch = sum.inch % 12;
    }

    // Display final distance
    printf("\nTotal Distance = %d feet and %d inches",
           sum.feet, sum.inch);

    return 0;
}
