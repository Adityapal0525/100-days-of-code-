
#include <stdio.h>

int main()
{
    int a[101], n, i, num, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements in sorted order: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to insert: ");
    scanf("%d", &num);

    pos = n;

    // Find the correct position
    for (i = 0; i < n; i++)
    {
        if (a[i] > num)
        {
            pos = i;
            break;
        }
    }

    // Shift elements to the right
    for (i = n; i > pos; i--)
    {
        a[i] = a[i - 1];
    }

    // Insert the new element
    a[pos] = num;

    n++;

    printf("Array after insertion: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
