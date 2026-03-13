#include <stdio.h>

/**
 * Prints Fahrenheit to Celcius table.
 * For fahr = 0, 20, 40, ..., 300
 */

main()
{
    float fahr, celc;
    int lower, upper, step;

    lower = 0;
    upper = 300;
    step = 20;

    printf("Fahrenheit --> Celcius\n");
    printf("======================\n");

    fahr = lower;
    while (fahr <= upper) {
        celc = (5.0/9.0) * (fahr-32.0);
        printf("%3.0f\t%6.1f\n", fahr, celc);
        fahr = fahr + step;
    }
}