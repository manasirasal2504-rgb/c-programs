#include <stdio.h>
int main()
{
    int a[100], i, n, key, flag = 0;
    printf("enter a n");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter a key");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            flag = 1;
            break;
        }
    }
    if (flag)
        printf("found at : %d", i + 1);

    else
        printf("not found");

    return 0;
}