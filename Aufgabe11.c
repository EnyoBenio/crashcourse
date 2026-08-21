#include <stdio.h>

int main(void)
{
    int num1;
    printf("gib erste Nummer ein ");
    scanf("%d", &num1);

    int i = 1;
    while (i <= num1)
    {
        printf("i = %d\n", i);
        i++;
    }
}