#include<stdio.h>
int main()
{
    int i,j,n,cnt=1;
    printf("Enter  value of n:");
    scanf("%d",&n);
    
    for(i=0;i<=n;i++)
    { 
        cnt=i+1;
        for(j=1;j<=n;j++)
        {
        if(cnt==n+1)
        cnt=1;
        printf("%d",cnt++);
        }
        printf("\n");
        
    }
    return 0;
}