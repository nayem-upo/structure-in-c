#include <stdio.h>

struct Time
{
    int hours, minutes;
};

int main()
{
    struct Time t1 = {1, 40}, t2 = {0, 30}, sum;
    sum.hours = t1.hours + t2.hours;
    sum.minutes = t1.minutes + t2.minutes;
    if (sum.minutes >= 60)
    {
        sum.hours ++;
        sum.minutes -= 60;
    };
    printf("Sum of times: %dh %dm\n", sum.hours, sum.minutes);
    return 0;
}
