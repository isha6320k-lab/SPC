
#include <stdio.h>

int main()
{
    int n,i,j,k,already;

    printf("Enter size: ");
    scanf("%d",&n);

    int a[n];

    printf("Enter elements: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Duplicate elements: ");

    for(i=0;i<n;i++)
    {
        already=0;

        for(k=0;k<i;k++)
        {
            if(a[i]==a[k])
            {
                already=1;
                break;
            }
        }

        if(already==0)
        {
            for(j=i+1;j<n;j++)
            {
                if(a[i]==a[j])
                {
                    printf("%d ",a[i]);
                    break;
                }
            }
        }
    }

    return 0;
}
