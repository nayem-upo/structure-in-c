#include <stdio.h>
#include <math.h>

struct Point
{
    float x, y;
};

int main()
{
    struct Point p1;
    scanf("%f %f", &p1.x, &p1.y);
    float distance = sqrt(p1.x * p1.x + p1.y * p1.y);
    printf("Distance: %.2f", distance);
    return 0;
}
