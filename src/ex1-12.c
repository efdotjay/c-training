#include <stdio.h>

/**
 * Writes its input one word per line.
 */

main()
{
    int c;

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\t')
            putchar('\n');
        else
            putchar(c);
    }
}