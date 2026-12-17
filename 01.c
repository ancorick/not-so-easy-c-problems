#include <stdio.h>

int main(void)
{
    char c[] = "Hippopotomonstrosesquipedaliophobia";
    char min = c[0];
    char max = c[0];
    int arrayLength = 0;
    // Найди в этом массиве по таблице ASCII символ с наименьшим значением и выведи его на экран.
    // Найди в этом массиве по таблице ASCII символ с наибольшим значением и выведи его на экран.
    // 5% used AI

    for (int i = 0; c[i] != '\0'; i++)
    {
        if (c[i] > max)
        {
            max = c[i];
        }
        if (c[i] < min)
        {
            min = c[i];
        }
        arrayLength++;
    }
    printf("max ASCII symbol is %c\n", max);
    printf("min ASCII symbol is %c\n", min);

    // Посчитай и выведи на экран количество всех гласных в этом массиве.
    // 10% used AI

    int count = 0;

    for (int i = 0; c[i] != '\0'; i++)
    {
        if (c[i] == 'a' ||
            c[i] == 'e' ||
            c[i] == 'i' ||
            c[i] == 'o' ||
            c[i] == 'u' ||
            c[i] == 'A' ||
            c[i] == 'E' ||
            c[i] == 'I' ||
            c[i] == 'O' ||
            c[i] == 'U')
        {
            count++;
        }
    }

    printf("quantity of vowels is %d\n", count);

    // Выведи массив в обратном порядке, не меняя порядок элементов исходного массива.

    printf("reversed array contents : ");
    for (int i = arrayLength - 1; i >= 0; i--)
    {
        printf("%c", c[i]);
    }
    printf("\n");

    // Расставь элементы исходного массива в обратном порядке в этом же массиве.
    // 35% used AI

    int arrayLengthForCalculation = arrayLength - 1;

    for (int i = 0; i < arrayLength / 2; i++)
    {
        char tmp = c[i];
        c[i] = c[arrayLengthForCalculation];
        c[arrayLengthForCalculation] = tmp;
        arrayLengthForCalculation--;
    }

    printf("main array is : [ %s ]\n", c);
    return 0;
}