#include<stdio.h>
int factorial(int n)
{
    if(n==2)
    return 2;
    return n * factorial(n-1);

}
int main()
{
    int n;
    printf("Enter a Number:");
    scanf("%d",&n);
    printf("Factorial is %d",factorial(n));
    return 0;
}