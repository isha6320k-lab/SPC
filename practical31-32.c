//(a)
// *
// * *
// * * *
// * * * *
// * * * * *
// * * * * * *

#include <stdio.h>

int main()
{
    int i, j;

    // Program to print left-aligned star pattern

    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }


//(b)
//           *
//         * *
//       * * *
//     * * * *
//   * * * * *
// * * * * * *

    int i, j;

    // Program to print right-aligned star pattern

    for(i = 1; i <= 6; i++)
    {
        // Print spaces
        for(j = 1; j <= 6 - i; j++)
        {
            printf("  ");
        }

        // Print stars
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
