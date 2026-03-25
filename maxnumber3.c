#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter 3 number:");
    scanf("%d%d%d",&a,&b,&c);
    b=(a>b)?a:b;
    b=(c>b)?c:b;
    printf("max number is %d",b);
    return 0;
}