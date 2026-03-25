#include<stdio.h>
int main()
{
    int n;
    printf("Enter a Number");
    scanf("%d",&n);
    if (n%5==0){
        if(n % 7 == 0){
            printf("%d is divisible by 7 and 5\n",&n);
        }else{
             printf("%d is not divisible by 7 and 5\n",&n);
        }
    }else{
        if(n %7 == 0){
            printf("%d is divisible by 7 but not by 5 \n",n);
        }else{
            printf("%d is not divisible by 7 or 5 \n",n);
        }
    }

return 0;
}