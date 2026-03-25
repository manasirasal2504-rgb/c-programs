#include<stdio.h>
int main()
{
    int rev=0,n,temp;
    printf("enter a number:");
    scanf("%d",&n);
    while(n>0)
    {
        int rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    temp=n;
    {
    if(temp==rev)
    printf("its possible");
    else
    printf("its not possible");
    }
    printf("reverse no of the given number:%d",rev);
    return 0;
}