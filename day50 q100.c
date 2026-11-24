#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    int len, i, j, k, first = 1;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r'))
        s[--len] = '\0';

    for (i = 0; i < len; i++)
    {
        for (j = i; j < len; j++)
        {
            if (!first)
                printf(",");
            for (k = i; k <= j; k++)
            {
                printf("%c", s[k]);
            }
            first = 0;
        }
    }

    return 0;
}
