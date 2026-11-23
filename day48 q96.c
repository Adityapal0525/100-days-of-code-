#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    int i, start = 0, len;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r'))
        s[--len] = '\0';

    for (i = 0; i <= len; i++)
    {
        if (s[i] == ' ' || s[i] == '\0')
        {
            int l = start, r = i - 1;
            while (l < r)
            {
                char tmp = s[l];
                s[l] = s[r];
                s[r] = tmp;
                l++;
                r--;
            }
            start = i + 1;
        }
    }

    printf("%s", s);

    return 0;
}
