#include<stdio.h>
int mult()
{
int a,b;
printf("Enter a 2 numbers:");
scanf("%d%d",&a,&b);
return a*b;
}
int main()
{
    printf("Multiplication is %d",mult());

return 0;
}