#include <stdio.h>

int main(void)
{
    char ch[100];
    scanf("%s", ch);

    int i = 0;
    while (ch[i] != '\0')
    {
        if (ch[i] >= '0' && ch[i] <= '9')
        {
            printf("%c", ch[i]);
        }
        i++;
    }
    printf("\n");

    return 0;
}