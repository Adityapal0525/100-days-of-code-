#include <stdio.h>

int main()
{
    int n, i;
    scanf("%d", &n);

    int nums[n], ans[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    int prefix = 1;
    for (i = 0; i < n; i++)
    {
        ans[i] = prefix;
        prefix *= nums[i];
    }

    int suffix = 1;
    for (i = n - 1; i >= 0; i--)
    {
        ans[i] *= suffix;
        suffix *= nums[i];
    }

    printf("[");
    for (i = 0; i < n; i++)
    {
        if (i > 0) printf(",");
        printf("%d", ans[i]);
    }
    printf("]");

    return 0;
}
