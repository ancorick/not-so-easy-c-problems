#include <stdio.h>

int main(void)
{
    char ch[100];
    scanf("%s", ch);

    for (int i = 0; ch[i] != '\0'; i++)
    {
        if (ch[i] >= 'a' && ch[i] <= 'z')
        {
            ch[i] = ch[i] - 32;
        }
        printf("%c", ch[i]);
    }
    printf("\n");

    return 0;
}