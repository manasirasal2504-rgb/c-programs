#include<stdio.h>
int main()
{
    long long unsigned int n,rem;
    printf("enter your number:");
    scanf("%lld",&n);
    while (n>0)
    {
        int rem =n%10;
        printf(" %d ",rem);
        n=n/10;
    }
    return 0;
    
}