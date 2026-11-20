#include <stdio.h>

int main()
{
    char s[1000];
    int i;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    for (i = 0; s[i] != '\0' && s[i] != '\n' && s[i] != '\r'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
            printf("%c", s[i] - 32);
        else if (s[i] >= 'A' && s[i] <= 'Z')
            printf("%c", s[i] + 32);
        else
            printf("%c", s[i]);
    }

    return 0;
}
