#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    int i, len;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r'))
        s[--len] = '\0';

    for (i = 0; i < len; i++)
    {
        if (s[i] != ' ' && (i == 0 || s[i - 1] == ' '))
        {
            char ch = s[i];
            if (ch >= 'a' && ch <= 'z')
                ch -= 32;
            printf("%c.", ch);
        }
    }

    return 0;
}
