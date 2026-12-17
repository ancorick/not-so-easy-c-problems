#include <stdio.h>

int main(void)
{
    int n;
    printf("Type length of array: ");
    scanf("%d", &n);
    int a[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    int srch;
    printf("Search number in array: ");
    scanf("%d", &srch);

    int found = 0;
    for (int i = 0; i < n; i++)
    {

        if (srch == a[i])
        {
            found = 1;
            break;
        }
    }

    if (found)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }

    return 0;
}
