
#include <stdio.h>

int main()
{
    int a[100], n, i, j;

    // Take array size
    printf("Enter array size: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Find duplicate elements
    printf("Duplicate elements are: ");

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                printf("%d ", a[i]);
                break;
            }
        }
    }

    return 0;
}
