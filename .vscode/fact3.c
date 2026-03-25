#include<stdio.h>
int main(){
int i,n,fact=1;

printf("Enter a number:");
scanf("%d",&n);
for(i=2;i<=n;i++)
fact=fact*i;
printf("Factorial is %d",fact);
return 0;
}