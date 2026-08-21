#include <stdio.h>
#include <math.h> // Für sqrt()

int main(void)
{
    int num1;
    int num2;
    printf("gib erste Nummer ein ");
    scanf("%d", &num1);
    printf("gib zweite Nummer ein ");
    scanf("%d", &num2);

    int addition = num1 + num2;
    int mutiplikation = num1 * num2;
    int differenz;
    double wurzel = sqrt(num1);
    double wurzel1 = sqrt(num2);

    if (num1 < num2)
    {
        differenz = num2 - num1;
    }
    else
    {
        differenz = num1 - num2;
    }

    if (num2 == 0)
    {
        printf("division = nicht möglich");
    }
    else
    {
        int division = num1 / num2;
        printf("\ndivision = %d", division);
        int rest = num1 % num2;
        printf("\nrest = %d", rest);
    }
    printf("\naddition = %d", addition);
    printf("\ndifferenz = %d", differenz);
    printf("\nmultiplikation = %d", mutiplikation);

    if (num1 == num2)
    {
        printf("\nNummer 1 ist gleich wie Nummer 2");
    }
    if (num1 < num2)
    {
        printf("\nNummer1 ist kleiner als Nummer2");
    }
    if (num1 > num2)
    {
        printf("\nNummer1 ist grösser Nummer2");
    }

    return 0;
}