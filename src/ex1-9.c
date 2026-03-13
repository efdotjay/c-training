#include <stdio.h>

/**
 * Replaces each occurance of one or more blanks in input with a single blank.
 */

main()
{
    int c, bCount;

    bCount = 0;
    while ((c = getchar()) != EOF) {
        if (c != ' ') {
            putchar(c);
            bCount = 0;
        }
        else if (bCount == 0) {
            putchar(c);
            ++bCount;
        }
    }
}