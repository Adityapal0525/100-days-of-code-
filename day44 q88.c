#include <stdio.h>

int main()
{
    char s[1000];
    int i;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    for (i = 0; s[i] != '\0' && s[i] != '\n' && s[i] != '\r'; i++)
    {
        if (s[i] == ' ')
            printf("-");
        else
            printf("%c", s[i]);
    }

    return 0;
}
