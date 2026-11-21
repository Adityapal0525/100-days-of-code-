#include <stdio.h>

int main()
{
    char s[1000];
    int seen[26] = {0};
    int i;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    for (i = 0; s[i] != '\0' && s[i] != '\n' && s[i] != '\r'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            if (seen[s[i] - 'a'])
            {
                printf("%c", s[i]);
                return 0;
            }
            seen[s[i] - 'a'] = 1;
        }
    }

    printf("-1");

    return 0;
}
