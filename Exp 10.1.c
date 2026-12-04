// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27


#include <stdio.h>

union book
{
    int isbn;
    char title[50];
    float price;
};

int main()
{
    union book b;

    printf("Enter ISBN number: ");
    scanf("%d", &b.isbn);
    printf("ISBN Number = %d\n", b.isbn);

    printf("\nEnter Book Title: ");
    scanf(" %[^\n]", b.title);
    printf("Book Title = %s\n", b.title);

    printf("\nEnter Book Price: ");
    scanf("%f", &b.price);
    printf("Book Price = %.2f\n", b.price);

    return 0;
}
