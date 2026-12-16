// Exercise 3-1 Write a function escape(s, t) that converts characters like newline and tab into visible escape sequences like \n and \t as it copies the string t to s. Use a switch. Write a function for the other direction as well, converting escape sequences into real characters.

#include <stdio.h>

#define LENGTH 10

// Copies string t to s
void escape(char s[], char t[]);
void escape_reverse (char u[], char v[]);

int main()
{
    char s[LENGTH] = {'a', 'b', 'c', '\t', 'e', '\n', 'g', 'h', 'i', '\0'};
    char t[LENGTH + 2];

    char u[LENGTH] = {'a', 'b', '\\', 't', '\\', 'n', 'g', 'h', 'i', '\0'};
    char v[LENGTH - 2];

    escape_reverse(u, v);
    printf("%s\n", v);
    escape(s, t);
    printf("%s\n", t);


	return 0;
}


void escape_reverse (char u[], char v[])
{
    int j = 0;
    for (int i = 0; i < LENGTH; i++)
    {
        // printf("u[i] %c\n", u[i]);
        if (u[i] == '\\' && u[i + 1] == 't')
        {
            u[i] = '\t';
        }
        if (u[i] == '\\' && u[i + 1] == 'n')
        {
            u[i] = '\n';
        }
        switch(u[i] + u[i + 1]) {
            case '\t':
                v[j] = u[i];
                --j;
                ++i;
                break;
            case '\n':
                v[j] = u[i];
                --j;
                ++i;
            default:
                v[j] = u[i];
                ++j;
                break;
        }
    }
}

void escape(char s[], char t[])
{
    int j = 0;
    for (int i = 0; i < LENGTH; i++)
    {
        switch(s[i]) {
            case '\t':
                t[j] = '\\';
                t[j + 1] = 't';
                j += 2;
                break;
            case '\n':
                t[j] = '\\';
                t[j + 1] = 'n';
                j += 2;
                break;
            default:
                t[j] = s[i];
                ++j;
                break;
        }
    }
}
