#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    int i=0;
    int sum=0;
    while(i<n+1){
       sum+=i;
       i++;
    }
    printf("Sum of first n natural numbers = %d\n",sum);
    return 0;
}
