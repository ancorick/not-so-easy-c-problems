#include <stdio.h>

int main(void)
{
    char s[] = "Hello World";
    char original[] = "Hello World";
    // char s[] = "oppo"; // palindrome checking

    // 1. Найди длину массива и выведи на экран.

    int arrLength = 0;

    for (int i = 0; s[i] != '\0'; i++)
    {
        arrLength++;
    }
    printf("Array length is %d\n", arrLength);

    // 2. Найди индекс первого появления буквы o и выведи на экран.
    // 20% used AI

    int found = 0;
    int iOfFirstO = 0;
    for (int i = 0; i < arrLength; i++)
    {
        if (s[i] == 'o' || s[i] == 'O')
        {
            iOfFirstO = i;
            found = 1;
            break;
        }
    }

    if (found)
    {
        printf("First index of 'o' is %d\n", iOfFirstO);
    }
    else
    {
        printf("There is no 'o'\n");
    }

    // 3. Замени в массиве все l на букву z.

    for (int i = 0; i < arrLength; i++)
    {
        if (s[i] == 'l')
        {
            s[i] = 'z';
        }
    }
    printf("%s\n", s);

    // 4. Переведи все символы массива в верхний регистр и выведи на экран.
    // 5% used AI

    for (int i = 0; i < arrLength; i++)
    {
        char ch = s[i];
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            ch = ch - 32;
        }
        printf("%c", ch);
    }
    printf("\n");

    // 5. Проверь, является ли строка палиндромом, и выведи результат на экран.
    // 35% used AI

    int left = 0;
    int right = arrLength - 1;
    int isPalindrome = 1;

    while (left < right)
    {
        if (s[left] != s[right])
        {
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome)
    {
        printf("[ %s ] is a Palindrome\n", s);
    }
    else
    {
        printf("[ %s ] is NOT a Planidrome\n", s);
    }

    // 6. Посчитай и выведи на экран количество пробелов в строке.

    int spaceCount = 0;
    for (int i = 0; i < arrLength; i++)
    {
        if (s[i] == ' ')
        {
            spaceCount++;
        }
    }
    printf("in [ %s ] - %d spaces\n", s, spaceCount);

    // 7. Проверь, соответствует ли строка формату действительного адреса электронной почты, и выведи результат на экран.
    // 60% used AI

    int isEmail = 1;
    for (int i = 0; i < arrLength; i++)
    {
        if (!((s[i] >= 'a' && s[i] <= 'z') ||
              (s[i] >= 'A' && s[i] <= 'Z') ||
              (s[i] >= '0' && s[i] <= '9') ||
              s[i] == '@' || s[i] == '.' ||
              s[i] == '_' || s[i] == '-'))
        {
            isEmail = 0;
            break;
        }
    }

    if (isEmail)
    {
        int i = 0;

        while (i < arrLength && s[i] != '@')
        {
            i++;
        }
        if (i == 0 || i == arrLength)
        {
            isEmail = 0;
        }
        else
        {
            i++;

            int domainStart = i;
            while (i < arrLength && s[i] != '.' && s[i] != '@')
            {
                i++;
            }
            if (i == domainStart || i == arrLength || s[i] != '.')
            {
                isEmail = 0;
            }
            else
            {
                i++;

                int restLength = 0;
                while (i < arrLength && s[i] != '@')
                {
                    restLength++;
                    i++;
                }
                if (restLength == 0 || i != arrLength)
                {
                    isEmail = 0;
                }
            }
        }
    }
    if (isEmail)
    {
        printf("[ %s ] is a valid EMail\n", s);
    }
    else
    {
        printf("[ %s ] is a NOT valid EMail\n", s);
    }

    // 8. Найди индекс последнего появления буквы o и выведи на экран.

    found = 0;
    int iOfLastO = 0;
    for (int i = arrLength - 1; i >= 0; i--)
    {
        if (s[i] == 'o' || s[i] == 'O')
        {
            iOfLastO = i;
            found = 1;
            break;
        }
    }

    if (found)
    {
        printf("Second index of 'o' is %d\n", iOfLastO);
    }
    else
    {
        printf("There is no 'o'\n");
    }

    // 9. Раздели строку на массив слов и выведи каждое слово отдельно.
    // 50% used AI

    char words[10][100];
    int wordIndex = 0;
    int letterIndex = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (s[i] != ' ')
        {
            words[wordIndex][letterIndex] = s[i];
            letterIndex++;
        }
        else
        {
            words[wordIndex][letterIndex] = '\0';
            wordIndex++;
            letterIndex = 0;
        }
    }
    words[wordIndex][letterIndex] = '\0';
    wordIndex++;
    for (int j = 0; j < wordIndex; j++)
    {
        printf("in array - [ %s ]\n", words[j]);
    }

    // 10. Зашифруй строку, сдвинув каждую букву в таблице ASCII на 3.

    char secret;
    for (int i = 0; i < arrLength; i++)
    {
        secret = s[i] + 3;
        printf("%c", secret);
    }
    printf("\n");

    // 11. Посчитай и выведи на экран количество заглавных букв строки.

    int uppercaseCount = 0;
    for (int i = 0; i < arrLength; i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            uppercaseCount++;
        }
    }

    printf("quantity of uppercased letters is %d\n", uppercaseCount);

    // 12. Замени в массиве все символы ll на rr.

    for (int i = 0; i <= arrLength; i++)
    {
        s[i] = original[i];
    }
    printf("Array is restored to [ %s ]\n", s);

    for (int i = 0; i < arrLength - 1; i++)
    {
        if (s[i] == 'l' && s[i + 1] == 'l')
        {
            s[i] = 'r';
            s[i + 1] = 'r';
        }
    }
    printf("%s\n", s);

    return 0;
}