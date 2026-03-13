#include <stdio.h>

#define LOWER 0 /** Lower limit of table */
#define UPPER 300 /** Upper limit */
#define STEP 20 /** Step size */

/**
 * Prints Fahrenheit to Celcius table in reverse.
 * For fahr = 300, 280, 260, ..., 0
 */

main()
{
    int fahr;

    printf("Fahrenheit --> Celcius\n");
    printf("======================\n");

    for (fahr = UPPER; fahr >= LOWER; fahr = fahr - STEP)
        printf("%3d\t%5.1f\n", fahr, (5.0/9.0) * (fahr-32));
}