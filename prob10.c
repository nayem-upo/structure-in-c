#include <stdio.h>

struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    struct Node first, second;

    first.data = 10;
    first.next = NULL;
    second.data = 20;
    second.next = NULL;

    first.next = &second;

    printf("%d", first.next->data);
}
