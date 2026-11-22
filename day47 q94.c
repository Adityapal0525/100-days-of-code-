#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000], longest[1000] = "";
    int i = 0, start = 0, maxLen = 0, len;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r'))
        s[--len] = '\0';

    for (i = 0; i <= len; i++)
    {
        if (s[i] == ' ' || s[i] == '\0')
        {
            int wordLen = i - start;
            if (wordLen > maxLen)
            {
                maxLen = wordLen;
                strncpy(longest, s + start, wordLen);
                longest[wordLen] = '\0';
            }
            start = i + 1;
        }
    }

    printf("%s", longest);

    return 0;
}
