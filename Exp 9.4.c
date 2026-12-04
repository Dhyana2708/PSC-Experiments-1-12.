// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

struct Item
{
    char name[30];
    float price;
    int quantity;
};

void update(struct Item *p, float price, int quantity)
{
    p->price = price;
    p->quantity = quantity;
}

int main()
{
    struct Item a;
    float newprice;
    int newquantity;

    printf("Enter item name, price and quantity: ");
    scanf("%s %f %d", a.name, &a.price, &a.quantity);

    printf("\nEnter updated price and quantity: ");
    scanf("%f %d", &newprice, &newquantity);

    update(&a, newprice, newquantity);

    printf("\nUpdated Item Details:");
    printf("\nName: %s", a.name);
    printf("\nPrice: %.2f", a.price);
    printf("\nQuantity: %d", a.quantity);

    return 0;
}