#include<stdio.h>
int main()
{
    char ch;
    
    printf("enter lowercase charecter");
    scanf("%c",&ch);
    if (ch >='a' && ch<='z'){
    printf("The charecter %c is consonanet \n",ch);
    } else if(ch = 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
    printf("The charecter %c is vowel \n",ch);
    }
    else{
        printf(" invalid input plese enter the lowercase charecter \n");
    }
    return 0;
}