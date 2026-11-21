#include <stdio.h>

int main()
{
    char s[1000];
    int i;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    for (i = 0; s[i] != '\0' && s[i] != '\n' && s[i] != '\r'; i++)
    {
        char ch = s[i];
        char lower = (ch >= 'A' && ch <= 'Z') ? ch + 32 : ch;
        if (lower != 'a' && lower != 'e' && lower != 'i' && lower != 'o' && lower != 'u')
            printf("%c", ch);
    }

    return 0;
}
