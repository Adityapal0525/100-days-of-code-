#include <stdio.h>

int main()
{
    char s[1000];
    int i, spaces = 0, digits = 0, special = 0;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    for (i = 0; s[i] != '\0' && s[i] != '\n' && s[i] != '\r'; i++)
    {
        char ch = s[i];
        if (ch == ' ')
            spaces++;
        else if (ch >= '0' && ch <= '9')
            digits++;
        else if (!((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')))
            special++;
    }

    printf("Spaces=%d, Digits=%d, Special=%d", spaces, digits, special);

    return 0;
}
