#include <stdio.h>

#define TOTAL_ASCII_CHARS 128

/**
 * Prints histogram of frequencies of different characters in input.
 */

main()
{
    int charCounts[TOTAL_ASCII_CHARS];
    int c;

    for (int i=0; i<TOTAL_ASCII_CHARS; ++i)
        charCounts[i] = 0;

    while ((c = getchar()) != EOF)
        if (c >= 0 && c < TOTAL_ASCII_CHARS)
            ++charCounts[c];

    for (int i=0; i<TOTAL_ASCII_CHARS; ++i)
        if (charCounts[i] > 0) {
            printf("%c - ", i);
            for (int j=0; j < charCounts[i]; ++j)
                putchar('*');
            putchar('\n');
        }
}