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
<<<<<<< HEAD
    int startalpha, end, startnum, end1;
=======
    int startalpha, endalpha, startnum, endnum;
>>>>>>> 0bcd36503d363fdc7b5e3f800d6bf5341d647209
    bool leading = false;
    bool trailing = false;

    // Checking for leading -
    if (s1[0] == '-') {
        leading = true;
        startalpha = s1[1];
        i += 2;
    }
    else {
        startalpha = s1[0];
<<<<<<< HEAD
        // printf("startalpha %c\n", startalpha);
=======
        printf("startalpha %c\n", startalpha);
>>>>>>> 0bcd36503d363fdc7b5e3f800d6bf5341d647209
        ++i;
    }
    // Goes through s1 and gets the endalpha when we see the terminating character
    // Checking for trailing -
    while (s1[i] != '\0')
    {
        // printf("s1[i] %c\n", s1[i]);
        if ((s1[i] != '-') && (s1[i] >= 'a' && s1[i] <= 'z')) {
            endalpha = s1[i];
            // printf("endalpha %c\n", endalpha);
        }
        // Check for 0-9 and no null terminator for startnum
        else if ((s1[i] != '-') && (s1[i] >= '0' && s1[i] <= '9') && (s1[i + 1] != '\0')) {
            startnum = s1[i];
<<<<<<< HEAD
            printf("startnum %c\n", startnum);
=======
            // printf("startnum %c\n", startnum);
>>>>>>> 0bcd36503d363fdc7b5e3f800d6bf5341d647209
        }
        // Check for 0-9 and null terminator for endnum
        else if ((s1[i] != '-') && (s1[i] >= '0' && s1[i] <= '9') && (s1[i + 1] == '\0')) {
            endnum = s1[i];
            // printf("endnum %c\n", endnum);
        }
        else if (s1[i + 1] == '\0') {
            trailing = true;
        }
        ++i;
    }
    // If we saw a leading - we print it out here
    if (leading == true) {
        printf("-");
    }
<<<<<<< HEAD
    // Run through a loop from startalpha to end and print out the characters in between
    for (i = startalpha; i <= end; ++i)
=======
    // Run through a loop from startalpha to endalpha and print out the characters in between
    for (i = startalpha; i <= endalpha; ++i)
>>>>>>> 0bcd36503d363fdc7b5e3f800d6bf5341d647209
    {
        printf("%c", startalpha + j);
        ++j;
    }
<<<<<<< HEAD
    // Run through a loop from startnum to end1 to print out the characters in between
    j = 0;
    for (i = startnum; i <= end1; ++i)
=======
    // Run through a loop from startnum to endnum to print out the characters in between
    j = 0;
    for (i = startnum; i <= endnum; ++i)
>>>>>>> 0bcd36503d363fdc7b5e3f800d6bf5341d647209
    {
        printf("%c", startnum + j);
        ++j;
    }
    // If we saw a trailing - we print it out here
    if (trailing == true) {
        printf("-");
    }
}
