#include<stdio.h>
int main()
{
    int  a[100],i,n;
     printf("enter a n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    for(i=0;i<n/2;i++)
    {
        int temp=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=temp;
    }
    printf("\n Reverse array is \n");
    for(i=0;i<n;i++)
    printf("%d\n",a[i]);
    return 0;
}