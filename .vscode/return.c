#include<stdio.h>
int add()
{
int a,b;
printf("Enter a 2 numbers:");
scanf("%d%d",&a,&b);
return a+b;
}
int main()
{
    printf("Addition is %d",add());

return 0;
}