#include<stdio.h>
int sub()
{
int a,b;
printf("Enter a 2 numbers:");
scanf("%d%d",&a,&b);
return a-b;
}
int main()
{
    printf("Subtraction is %d",sub());

return 0;
}