#include<stdio.h>
int main()
{
    int a[100],n,i,sum=0;
    printf("enter a n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(i=0;i<n;i++)
    sum+=a[i];
    printf("sum is %d",sum);
    return 0;
}