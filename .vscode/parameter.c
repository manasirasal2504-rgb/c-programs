#include<stdio.h>
void add(int a,int b)
{
    printf("Addition is %d",a+b);
}
int main()
{
    int a,b;
    printf("enter a 2 number:");
    scanf("%d%d",&a,&b);
    add(a,b);

    return 0;
}