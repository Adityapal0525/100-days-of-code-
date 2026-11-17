#include <stdio.h>

int main()
{
    int r, c, i, j, d;
    scanf("%d %d", &r, &c);

    int a[r][c];
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int first = 1;
    for (d = 0; d <= r + c - 2; d++)
    {
        if (d % 2 == 0)
        {
            int start = (d < r) ? d : r - 1;
            for (i = start; i >= 0; i--)
            {
                j = d - i;
                if (j >= 0 && j < c)
                {
                    if (!first) printf(" ");
                    printf("%d", a[i][j]);
                    first = 0;
                }
            }
        }
        else
        {
            int start = (d < c) ? 0 : d - c + 1;
            for (i = start; i < r && i <= d; i++)
            {
                j = d - i;
                if (j >= 0 && j < c)
                {
                    if (!first) printf(" ");
                    printf("%d", a[i][j]);
                    first = 0;
                }
            }
        }
    }

    return 0;
}
