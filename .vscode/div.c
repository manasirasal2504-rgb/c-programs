#include<stdio.h>
int div()
{
int a,b;
printf("Enter a 2 numbers:");
scanf("%d%d",&a,&b);
return a/b;
}
int main()
{
    printf("division is %d",div());

return 0;
}