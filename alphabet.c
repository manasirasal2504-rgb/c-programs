#include<stdio.h>
int main()
{
     char ch;
     printf("Enter Anything::");
     scanf("%c",&ch);
     if((ch>=65&&ch<=90)||(ch>=97&&ch<122))
     {
        if(ch>=65&&ch<90)
             printf("Upper case");
        else
            printf("Lower Case");

     }
     else if(ch>=48&&ch<=57)
        printf("Digit");
    else
        printf("Special Symbol");
return 0;

}