#include <stdio.h>

int main()
{
    int d, m, y;
    const char *months[] = {
        "", "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };

    if (scanf("%d/%d/%d", &d, &m, &y) != 3)
        return 0;

    if (m >= 1 && m <= 12)
        printf("%02d-%s-%04d", d, months[m], y);

    return 0;
}
