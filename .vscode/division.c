#include<stdio.h>
int main()
{
    int ch;
    float a,b;
    printf("\n 1.Addition \n 2.subtraction\n 3.multiplication\n 4.division\n enter your choice:");
    scanf("%d",&ch);
    printf("enter two numbers:");
    scanf("%f%f",&a,&b);
    switch(ch)
    {
        case 1: printf("Addition is %f",(a+b));
        break;
        case 2: printf("Subtraction is %f",(a-b));
        break;
        case 3: printf("Multiplication is %f",(a*b));
        break;
        case 4: printf("division is %f",(a/b));
        break;
        default:printf("invalid input");
    }
    return 0;
}