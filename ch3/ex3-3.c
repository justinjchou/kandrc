/*
 * Exercise 3-3
 * Write a function expand(s1,s2) that expands shorthand notations like a-z in the string s1 into the equivalent complete list abc...xyz in s2. 
 * Allow for letters of either case and digits, and be prepared to handle cases like a-b-c and a-z0-9 and -a-z. Arrange that a leading or trailing - is taken literally.
 */
#include <stdio.h>
#define LIMIT 26

void expand(char s1[], char s2[]);

int main()
{
    // char s1[LIMIT] = {'a', '-', 'z', '\0'};
    // char s1[LIMIT] = {'-', 'a', '-', 'z', '\0'};
    // char s1[LIMIT] = {'-', 'a', '-', 'z', '-', '\0'};
    // char s1[LIMIT] = {'0', '-', '9'};
    // char s1[LIMIT] = {'a', '-', 'z', '0', '-', '9', '\0'};
    char s1[LIMIT] = {'0', '-', '7', 'b', '-', 'x', '\0'};
    char s2[LIMIT];

    expand(s1, s2);
    printf("%s\n", s2);
}

void expand(char s1[], char s2[])
{
    int i = 0;
    int j = 0;
    int startalpha, endalpha, startnum, endnum;
    // Beginning of number and alphabet array
    bool beginalpha = false;
    bool beginnum = false;
    // Do we see an alphabet first?
    bool firstalpha = false;
    // bool leading = false;
    // bool trailing = false;

    // Goes through the input array
    while (s1[i] != '\0')
    {
        // If we see an a or z in the first characters, set s1[i] and beginalpha to true if it's the first in sequence
        if ((s1[i] >= 'a' && s1[i] <= 'z') && beginalpha == false) {
            startalpha = s1[i];
            beginalpha = true;
            // IF we haven't see a number first, then we've seen an alphabet first
            if (beginnum == false)
                firstalpha = true;
            // printf("startalpha %c", startalpha);
        }
        else if ((s1[i] >= 'a' && s1[i] <= 'z') && beginalpha == true) {
            endalpha = s1[i];
            // printf("endalpha %c\n", endalpha);
        }
        else if ((s1[i] >= '0' && s1[i] <= '9') && beginnum == false) {
            startnum = s1[i];
            beginnum = true;
            printf("startnum %c\n", startnum);
        }
        else if ((s1[i] >= '0' && s1[i] <= '9') && beginnum == true) {
            endnum = s1[i];
            printf("endnum %c\n", endnum);
        }
        ++i;
    }
    /*
    // If we saw a leading - we print it out here
    if (leading == true) {
        printf("-");
    }
    */

    // Run through a loop from startalpha to endalpha and print out the characters in between
    if (firstalpha == true) {
        for (i = startalpha; i <= endalpha; ++i)
        {
            printf("%c", startalpha + j);
            ++j;
        }
        j = 0;
    }
    // Run through a loop from startnum to endnum to print out the characters in between
    else {
        for (i = startnum; i <= endnum; ++i)
        {
            printf("%c", startnum + j);
            ++j;
        }
        /*
        // If we saw a trailing - we print it out here
        if (trailing == true) {
            printf("-");
        }
        */
        j = 0;
    }
    // alpha was second so we do this
    if (firstalpha == false) {
        for (i = startalpha; i <= endalpha; ++i)
        {
            printf("%c", startalpha + j);
            ++j;
        }
        j = 0;
    }
    else {
        for (i = startnum; i <= endnum; ++i)
        {
            printf("%c", startnum + j);
            ++j;
        }
        /*
        // If we saw a trailing - we print it out here
        if (trailing == true) {
            printf("-");
        }
        */
        j = 0;
    }
}
