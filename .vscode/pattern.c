#include<stdio.h>
int main()
{
    int i,j,n;
    printf("Enter  value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("#");
        for(j=2;j<=i;j++)
        printf("*");
        printf("\n");
    }
    return 0;
}