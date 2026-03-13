#include <stdio.h>

/**
 * Counts whitespace characters (blanks, tabs, and new lines).
 */

main()
{
    int c;
    int count;

    count = 0;
    while ((c = getchar()) != EOF)
        if (c == ' ' || c == '\t' || c == '\n')
            ++count;

    printf("Total white space characters: %d\n", count);
}