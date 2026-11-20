#include <stdio.h>

int main()
{
    char s[1000], target;
    int i, count = 0;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    if (scanf(" %c", &target) != 1)
        return 0;

    for (i = 0; s[i] != '\0' && s[i] != '\n' && s[i] != '\r'; i++)
    {
        if (s[i] == target)
            count++;
    }

    printf("%d", count);

    return 0;
}
