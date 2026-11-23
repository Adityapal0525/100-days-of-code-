#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    char words[100][100];
    int count = 0, i = 0, j = 0, len;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 0;

    len = strlen(s);
    while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r'))
        s[--len] = '\0';

    for (i = 0; i <= len; i++)
    {
        if (s[i] == ' ' || s[i] == '\0')
        {
            if (j > 0)
            {
                words[count][j] = '\0';
                count++;
                j = 0;
            }
        }
        else
        {
            words[count][j++] = s[i];
        }
    }

    for (i = 0; i < count - 1; i++)
    {
        char ch = words[i][0];
        if (ch >= 'a' && ch <= 'z')
            ch -= 32;
        printf("%c.", ch);
    }

    if (count > 1)
        printf(" ");
    if (count > 0)
        printf("%s", words[count - 1]);

    return 0;
}
