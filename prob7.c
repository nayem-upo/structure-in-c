#include <stdio.h>

struct Num {
    int x;
};

void increment(struct Num *n) {
    n->x += 10;
}

int main() {
    struct Num n;
    n.x = 5;
    increment(&n);
    printf("%d", n.x);
}
