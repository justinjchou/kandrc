/*
 * Exercise 3-3
 * Write a function expand(s1,s2) that expands shorthand notations like a-z in the string s1 into the equivalent complete list abc...xyz in s2. 
 * Allow for letters of either case and digits, and be prepared to handle cases like a-b-c and a-z0-9 and -a-z. Arrange that a leading or trailing - is taken literally.
 */
#include <stdio.h>
#define LIMIT 100

void expand(char s1[], char s2[]);

int main()
{
    // char s1[LIMIT] = {'a', '-', 'z', '\0'};
    // char s1[LIMIT] = {'-', 'a', '-', 'z', '\0'};
    // char s1[LIMIT] = {'-', 'a', '-', 'z', '-', '\0'};
    // char s1[LIMIT] = {'0', '-', '9'};
    // char s1[LIMIT] = {'a', '-', 'z', '0', '-', '9', '\0'};
    char s1[LIMIT] = {'-', '0', '7', 'b', 'x', '-', '\0'};
    char s2[LIMIT];

    expand(s1, s2);
    printf("%s\n", s2);
}

void expand(char s1[], char s2[])
{
    int i = 0;
    int j = 0;
    int startalpha, endalpha, startnum, endnum;
    // Beginning of number or alphabet as first in array 
    bool beginalpha = false;
    bool beginnum = false;
    // Do we see an alphabet or number first?
    bool firstalpha = false;
    bool trailingdash = false;
    bool leadingdash = false;

    // Goes through the input array
    while (s1[i] != '\0')
    {
        if (s1[i] == '-' && (beginalpha == false || beginnum == false)) {
            leadingdash = true;
        }
        // If we see an a or z in the first characters, set s1[i] and beginalpha to true if it's the first in sequence
        if ((s1[i] >= 'a' && s1[i] <= 'z') && beginalpha == false) {
            startalpha = s1[i];
            // printf("startalpha %c\n", startalpha);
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
            // printf("startnum %c\n", startnum);
        }
        else if ((s1[i] >= '0' && s1[i] <= '9') && beginnum == true) {
            endnum = s1[i];
            // printf("endnum %c\n", endnum);
        }
        ++i;
    }
    // Trailing dash checker
    if (s1[i - 1] == '-')
        trailingdash = true;
    
    // If we saw a leading - we print it out here
    /*
    if (leadingdash == true) {
        printf("-");
    }
    */
    if (leadingdash == true) {
        s2[j] = '-';
        ++j;
    }

    // Run through a loop from startalpha to endalpha and print out the characters in between
    if (firstalpha == true) {
        /*
        for (i = startalpha; i <= endalpha; ++i)
        {
            printf("%c", startalpha + j);
            ++j;
        }
        */
        for (i = startalpha; i <= endalpha; ++i)
        {
            // printf("s2[j] %c\n", s2[j]);
            s2[j] = startalpha + j;
            ++j;
        }
    }
    // Run through a loop from startnum to endnum to print out the characters in between
    else {
        /*
        for (i = startnum; i <= endnum; ++i)
        {
            printf("%c", startnum + j);
            ++j;
        }
        */
        for (i = startnum; i <= endnum; ++i)
        {
            // printf("s2[j] %c\n", s2[j]);
            s2[j] = startnum + j; 
            ++j;
        }
    }
    // alpha was second so we do this
    if (firstalpha == false) {
        /*
        for (i = startalpha; i <= endalpha; ++i)
        {
            printf("%c", startalpha + j);
            ++j;
        }
        */
        for (i = startalpha; i <= endalpha; ++i)
        {
            s2[j] = startalpha + i; 
            ++j;
        }
    }
    else {
        /*
        for (i = startnum; i <= endnum; ++i)
        {
            printf("%c", startnum + j);
            ++j;
        }
        */
        for (i = startnum; i <= endnum; ++i)
        {
            s2[j] = startnum + i; 
            ++j;
        }
    }
    // If we saw a trailing - we print it out here
    /*
    if (trailingdash == true) {
        printf("-");
    }
    */
    if (trailingdash == true) {
        s2[j] = '-';
        s2[j + 1] = '\0';
    }
}
