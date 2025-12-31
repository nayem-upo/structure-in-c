#include <stdio.h>

struct Data {
    int value;
};

int main() {
    struct Data d = {10};
    struct Data *p = &d;

    printf("%d\n", d.value);
    printf("%d", p->value);
}
