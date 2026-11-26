#include <stdio.h>

int main()
{
    int n, i;
    long long totalSum = 0, leftSum = 0;
    scanf("%d", &n);

    int nums[n];
    for (i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        totalSum += nums[i];
    }

    for (i = 0; i < n; i++)
    {
        if (leftSum == totalSum - leftSum - nums[i])
        {
            printf("%d", i);
            return 0;
        }
        leftSum += nums[i];
    }

    printf("-1");

    return 0;
}
