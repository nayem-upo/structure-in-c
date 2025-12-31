#include <stdio.h>

struct Rectangle
{
    float length, width;
};

float area(struct Rectangle r)
{
    return r.length * r.width;
}

int main()
{
    struct Rectangle r = {5, 4};
    printf("Area: %.2f", area(r));

    return 0;
}