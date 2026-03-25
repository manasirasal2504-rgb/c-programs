#include <stdio.h>
int main()
{
    int a[100], i, j, n, key;

    printf("Enter a elements:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("enter a key :");
    scanf("%d", &key);
     for (i = 0; i < n; i++)
    {
        if (key == a[i])
        {
            for (j = i; j < n - 1; j++)
                a[j] = a[j + 1];
            n--;
            break;
        }
    }
    for (i = 0; i < n; i++)
        printf("\n %d", a[i]);

    return 0;
}