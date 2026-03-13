#include <stdio.h>

#define MAX_LEN 20

/**
 * Prints histogram of length of words in input.
 */

main()
{
    int wLengths[MAX_LEN];
    int c, currLength;

    for (int i=0; i<MAX_LEN; ++i) {
        wLengths[i] = 0;
    }

    currLength = 0;

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (currLength > 0) {
                if (currLength > MAX_LEN)
                    ++wLengths[MAX_LEN-1];
                else
                    ++wLengths[currLength-1];

                currLength = 0;
            }
        }
        else
            ++currLength;
    }

    for (int i=0; i<MAX_LEN; ++i) {
        printf("%2d|", i+1);
        for (int j=0; j<wLengths[i]; ++j)
            putchar('=');
        putchar('\n');
    }
}