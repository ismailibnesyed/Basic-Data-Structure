#include <stdio.h>
#include <math.h>
#include <string.h>

int mul(int a, int b)
{
    return a * b;
}

int main()
{
    int a = 10;
    int b = 20;
    int c = mul(a, b);
    // printf("%d", c);

    enum Weekday
    {
        MONDAY,
        TUESDAY,
        WEDNESDAY,
        THURSDAY,
        FRIDAY,
        SATURDAY,
        SUNDAY
    };

    enum Weekday today = WEDNESDAY;
    printf("%d", today);

    return 0;
}