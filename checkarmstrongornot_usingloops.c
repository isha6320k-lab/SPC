#include <stdio.h>
#include <math.h>

int main(){
    int n;
    printf("Enter the number ");
    scanf("%d",&n);
    int number=n;
    int original_number=number;
    int digits=0;
    while(n>0){
        int b=n%10;
        digits++;
        n/=10;
    }
    printf("The number of digits in the entered number = %d\n",digits);
    int sum=0;
    for(int i=0;i<=digits;i++){
        int b=number%10;
        int c=round(pow(b,digits));
       sum=sum+c;
       number=number/10;
    }
    if(sum==original_number)
        printf("%d is a armstrong number\n",original_number);
    else
     printf("%d is a not armstrong number\n",original_number);
    return 0;
}
