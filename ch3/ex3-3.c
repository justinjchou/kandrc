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
    bool leading = false;
    // bool trailing = false;
    bool alphastart = false;
    bool numstart = false;
    bool alphafirst = true;

    // Goes through s1 and gets the endalpha when we see the terminating character
    // Checking for trailing -
    while (s1[i] != '\0')
    {
        // If we see an a or z in the first characters, set s1[i] and alphastart to true
        if ((s1[i] >= 'a' && s1[i] <= 'z') && alphastart == false) {
            s2[i] = s1[i];
            alphastart = true;
            if (i >= 2)
                alphafirst = true;
            // printf("startalpha %c", startalpha);
        }
        else if (alphastart == true) {
            s2[i] = s1[i];
            // printf("endalpha %c\n", endalpha);
        }
        else if ((s1[i] >= '0' && s1[i] <= '9') && numstart == false) {
            s2[i] = s1[i];
            numstart = true;
            // printf("startnum %c\n", startnum);
        }
        else if (numstart == true) {
            s2[i] = s1[i];
            // printf("endnum %c\n", endnum);
        }
        ++i;
    }
    // If we saw a leading - we print it out here
    if (leading == true) {
        printf("-");
    }
    // Run through a loop from startalpha to endalpha and print out the characters in between
    for (i = startalpha; i <= endalpha; ++i)
    {
        printf("%c", startalpha + j);
        ++j;
    }
    // Run through a loop from startnum to endnum to print out the characters in between
    j = 0;
    for (i = startnum; i <= endnum; ++i)
    {
        printf("%c", startnum + j);
        ++j;
    }
    // If we saw a trailing - we print it out here
    if (trailing == true) {
        printf("-");
    }
}
