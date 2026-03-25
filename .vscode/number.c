#include<stdio.h>
int main()
{
    int num;

    printf("enter a single digit(0-9): ");
    scanf("%d",&num);

    if(num < 0 || num >9)
    {
        printf("invalid input please enter a digit between 0 to 9 \n");
        return 1;
    }
    switch(num){
        case 0: printf("zero\n");
        break;
        case 1: printf("one\n");
        break;
        case 2: printf("two\n");
        break;
        case 3: printf("tree\n");
        break;
        case 4: printf("four\n");
        break;
        case 5: printf("five\n");
        break;
        case 6: printf("six\n");
        break;
        case 7: printf("seven\n");
        break;
        case 8: printf("eight\n");
        break;
        case 9: printf("nine\n");
        break;
        default:printf("invalid input");
    }
    return 0;
}