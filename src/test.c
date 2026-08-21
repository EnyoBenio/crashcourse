#include <stdio.h>
#include <math.h>   // Für sqrt()
#include <stdlib.h> // Für exit()

int main()
{
    double zahl;

    printf("Geben Sie eine Zahl ein: ");

    // Eingabevalidierung
    if (scanf("%lf", &zahl) != 1)
    {
        printf("Ungültige Eingabe. Bitte geben Sie eine Zahl ein.\n");
        return 1;
    }

    // Überprüfung auf negative Werte
    if (zahl < 0)
    {
        printf("Fehler: Die Quadratwurzel einer negativen Zahl ist im reellen Zahlenbereich nicht definiert.\n");
        return 1;
    }

    printf("Die Quadratwurzel von %.6f ist %.6f\n", zahl, wurzel);

    return 0;
}
