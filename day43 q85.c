#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    int len, i;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r'))
        s[--len] = '\0';

    for (i = len - 1; i >= 0; i--)
    {
        printf("%c", s[i]);
    }

    return 0;
}
