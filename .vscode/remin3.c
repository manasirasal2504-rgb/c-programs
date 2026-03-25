#include<stdio.h>
int main(){
    int i,n;
    printf("Enter the number:",&n);
    i=1;
    while(i<=n)
    {
        if(n%i==0);
        i++;
    }
    printf("%d\n",i);
    return 0;
}