#include<stdio.h>
int main()
{
    int cnt=0,n;
    while(n>0)
    {
        cnt ++;
        n=n/10;
    }
    printf("count of Digit:%d",cnt);
    return 0;
}