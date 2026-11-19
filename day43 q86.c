#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    int len, i, isPal = 1;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r'))
        s[--len] = '\0';

    for (i = 0; i < len / 2; i++)
    {
        if (s[i] != s[len - 1 - i])
        {
            isPal = 0;
            break;
        }
    }

    if (isPal)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}
