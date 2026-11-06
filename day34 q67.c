
#include <stdio.h>

int main()
{
    int a[101], n, i, num, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to insert: ");
    scanf("%d", &num);

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid position");
    }
    else
    {
        // Shift elements to the right
        for (i = n; i >= pos; i--)
        {
            a[i] = a[i - 1];
        }

        // Insert the element
        a[pos - 1] = num;

        n++;

        printf("Array after insertion: ");
        for (i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
