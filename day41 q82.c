#include <stdio.h>

int main()
{
    char s[1000];
    int i = 0;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    while (s[i] != '\0' && s[i] != '\n' && s[i] != '\r')
    {
        printf("%c\n", s[i]);
        i++;
    }

    return 0;
}
