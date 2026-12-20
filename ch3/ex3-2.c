// Exercise 3-1 Write a function escape(s, t) that converts characters like newline and tab into visible escape sequences like \n and \t as it copies the string t to s. Use a switch. Write a function for the other direction as well, converting escape sequences into real characters.

#include <stdio.h>

#define LENGTH 11

// Copies string t to s
void escape(char s[], char t[]);
void escape_reverse (char u[], char v[]);

int main()
{
    /*
    char s[LENGTH] = {'a', 'b', 'c', '\t', 'e', '\n', 'g', 'h', 'i', '\0'};
    char t[LENGTH + 2];

    char u[LENGTH] = {'a', 'b', '\\', 't', '\\', 'n', 'g', 'h', 'i', '\0'};
    char v[LENGTH - 2];
    */

    // char s[LENGTH] = {'a', '\t', 'c', '\n', 'e', 'f', 'g', 'h', 'i', '\0'};
    // char t[LENGTH + 2];
	char u[] = {'a', '\\', 't', '\\', 'n', 'f', 'g', 'h', 'i', '\\', '\0'};
    char v[LENGTH];

    escape_reverse(u, v);
    printf("%s\n", v);
    // escape(s, t);
    // printf("%s\n", t);


	return 0;
}


void escape_reverse (char u[], char v[])
{
    int j = 0;
    int i = 0;
    while (u[i] != '\0')
    {
        if (u[i] == '\\' && u[i + 1] == 't') {
            v[j] = '\t';
            i += 2;
            ++j;
        }
        else if (u[i] == '\\' && u[i + 1] == 'n') {
            v[j] = '\n';
            i += 2;
            ++j;
        }
        else {
            v[j] = u[i];
            ++j;
            ++i;
        }
    }
    v[j] = '\0';
}

void escape(char s[], char t[])
{
    int j = 0;
    int i = 0;
    while (s[i] != '\0')
    {
        switch(s[i]) {
            case '\t':
                t[j] = '\\';
                t[j + 1] = 't';
                j += 2;
                ++i;
                break;
            case '\n':
                t[j] = '\\';
                t[j + 1] = 'n';
                j += 2;
                ++i;
                break;
            default:
                t[j] = s[i];
                ++j;
                ++i;
                break;
        }
    }
    t[j + 1] = '\0';
    for (int k = 0; k < j; ++k)
    {
        printf("t[k] %c\n", t[k]);
    }
}
