#include<stdio.h>
int main()
{
    int n;
    printf("Enter a Number");
    scanf("%d",&n);
    if(n&1)
    printf("odd number");
    else
    printf("even number");
    return 0;
}