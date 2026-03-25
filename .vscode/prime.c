#include<stdio.h>
#include<math.h>
int main()
{
    int n,i,cnt=0;
    printf("Enter a number");
    scanf("%d",&n);
    if(n%2==0&&n%3==0)
    printf("Not prime");
    else
    {
        for(i=5;i<sqrt(n);i+=6)
        {
            if(n%i==0||n%(i+2)==0)
            {
                cnt++;
                break;
            }
        }
        if(cnt==0)
        printf("prime");
        else
        printf("Not prime");
        
    }
}