#include <stdio.h>

/**
 * Prints Celcius to Fahrenheit table.
 * For celc = 0, 20, 40, ..., 300
 */

main()
{
    float celc, fahr;
    int lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    printf("Celcius --> Fahrenheit\n");
    printf("======================\n");

    celc = lower;
    while (celc <= upper) {
        fahr = (9.0/5.0) * celc + 32.0;
        printf("%3.0f\t%6.1f\n", celc, fahr);
        celc = celc + step;
    }
}