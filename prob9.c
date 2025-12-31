#include <stdio.h>

struct Node
{
    int data;
};

int main()
{
    struct Node n1, n2;
    n1.data = 15;
    n2.data = 25;
    struct Node *ptr;

    ptr = &n1;
    printf("%d\n", ptr->data);

    ptr = &n2;
    printf("%d", ptr->data);
}
