#include <stdio.h>

#define IN 1
#define OUT 0

/**
 * Unix wc program. Counts lines, words, and characters in input.
 */

main()
{
    int c, nl, nw, nc, state;

    nl = nw = nc = 0;
    state = OUT;

    while ((c = getchar()) != EOF) {
        ++nc;
        if (c == '\n')
            ++nl;

        if (c == ' ' || c == '\n' || c == '\t')
            state = OUT;
        else if (state == OUT) {
            ++nw;
            state = IN;
        }
    }

    printf("%d\t%d\t%d\n", nl, nw, nc);
}

/**
 * Bugs:
 * Counts puntuations and non alphabetical characters, surrounded by blanks, as a word.
 */