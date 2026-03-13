#include <stdio.h>

/**
 * Verifies `c = getchar() != EOF` is either 0 or 1.
 */

main()
{
    int c;

    // while ((c = getchar()) != EOF) {
    //     putchar(c);
    // }

    c = getchar() != EOF;
    printf("%d\n", c);
}