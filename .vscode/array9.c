#include<stdio.h>
int main()
{
    int a[100],i,n,pos,data;
    printf("Enter a n");
    scanf("%d",&n);
    
    for (i = 0; i < n; i++)
    scanf("%d", &a[i]);
    printf("Enter a position:");
    scanf("%d",&pos);
     printf("Enter a data:");
    scanf("%d",&data);
    for(i=n;i>=pos;i--)
    a[i]=a[i-1];
    a[pos-1]=data;
    n++;
    printf("After insert:");
    for(i=0;i<n;i++)
    printf("%d\n",a[i]);

    return 0;
}