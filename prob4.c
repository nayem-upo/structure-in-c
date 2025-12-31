#include <stdio.h>

struct Product
{
    char name[20];
    float price;
};

int main()
{
    struct Product product[3];
    float total = 0;
    for (int i = 0; i < 3; i++)
    {
        scanf("%s %f", &product[i].name, &product[i].price);
        total += product[i].price;
    };
    printf("Total price: %.2f\n", total);

    return 0;
}
