#include <stdio.h>
#include <string.h>

int main()
{
    char s1[1000], s2[1000];
    int freq[256] = {0};
    int i, len1, len2;

    if (fgets(s1, sizeof(s1), stdin) == NULL) return 0;
    if (fgets(s2, sizeof(s2), stdin) == NULL) return 0;

    len1 = strlen(s1);
    while (len1 > 0 && (s1[len1 - 1] == '\n' || s1[len1 - 1] == '\r')) s1[--len1] = '\0';

    len2 = strlen(s2);
    while (len2 > 0 && (s2[len2 - 1] == '\n' || s2[len2 - 1] == '\r')) s2[--len2] = '\0';

    if (len1 != len2)
    {
        printf("Not anagrams");
        return 0;
    }

    for (i = 0; i < len1; i++)
    {
        freq[(unsigned char)s1[i]]++;
        freq[(unsigned char)s2[i]]--;
    }

    for (i = 0; i < 256; i++)
    {
        if (freq[i] != 0)
        {
            printf("Not anagrams");
            return 0;
        }
    }

    printf("Anagrams");

    return 0;
}
