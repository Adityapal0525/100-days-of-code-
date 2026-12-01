#include <stdio.h>

int main()
{
    int n, k, i, j;
    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &k);

    if (k <= 0 || k > n)
    {
        return 0;
    }

    for (i = 0; i <= n - k; i++)
    {
        int maxVal = arr[i];
        for (j = 1; j < k; j++)
        {
            if (arr[i + j] > maxVal)
                maxVal = arr[i + j];
        }
        if (i > 0) printf(" ");
        printf("%d", maxVal);
    }

    return 0;
}
