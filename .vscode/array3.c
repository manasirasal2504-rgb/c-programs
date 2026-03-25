#include<stdio.h>
int main()
{
    int a[100],max,i,n;
    printf("enter a n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    max=a[0];
    for(i=0;i<n;i++)
    {
        if(max<a[i])
        max=a[i];
    }
    printf("max:%d",max);
    return 0;
}