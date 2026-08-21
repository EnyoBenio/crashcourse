#include <stdio.h>

int main(void)
{
    int num1;
    int num2;
    printf("gib erste Nummer ein");
    scanf("%d", &num1);
    printf("gib zweite Nummer ein");
    scanf("%d", &num2);
    int addition = num1 + num2;
    int differenz = num1 - num2;
    int mutiplikation = num1 * num2;
    if (num2 == 0)
    {
        printf("nicht möglich");
    }
    else
    {
        int division = num1 / num2;
        printf("\ndivision%d", division);
        int rest = num1 % num2;
        printf("\nrest%d", rest);
    }

    printf("\naddition%d", addition);
    printf("\ndifferenz%d", differenz);
    printf("\nmultiplikation%d", mutiplikation);

    if (num1 == num2)
    {
        printf(",\nnum1 same as num2");
    }

    if (num1 < num2)
    {
        printf("\nnum2 is bigger");
    }

    if (num1 > num2)
    {
        printf("\nnum1 is bigger");
    }

    return 0;
}