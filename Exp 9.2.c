// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

struct Product
{
    int id;
    char name[30];
    float price;
};

void search(struct Product p[], int n, int key)
{
    int i, found = 0;

    for(i = 0; i < n; i++)
    {
        if(p[i].id == key)
        {
            printf("\nProduct Name: %s", p[i].name);
            printf("\nProduct Price: %.2f", p[i].price);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nProduct not found.");
}

int main()
{
    struct Product p[5];
    int i, key;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter Product ID, Name and Price: ");
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    printf("\nEnter Product ID to search: ");
    scanf("%d", &key);

    search(p, 5, key);

    return 0;
}