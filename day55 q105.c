#include <stdio.h>

int main()
{
    int n, i, count = 0, candidate = 0;
    scanf("%d", &n);

    int nums[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for (i = 0; i < n; i++)
    {
        if (count == 0)
        {
            candidate = nums[i];
            count = 1;
        }
        else if (nums[i] == candidate)
            count++;
        else
            count--;
    }

    int freq = 0;
    for (i = 0; i < n; i++)
    {
        if (nums[i] == candidate)
            freq++;
    }

    if (freq > n / 2)
        printf("%d", candidate);
    else
        printf("-1");

    return 0;
}
