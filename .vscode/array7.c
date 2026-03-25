#include<stdio.h>
int main()
{
    int  a[100],i,n;
     printf("enter a n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(i=0;i<n;i++)
    {
        if(a[i]%2==1)
        printf("%d",a[i]);
    }
 return 0;
}