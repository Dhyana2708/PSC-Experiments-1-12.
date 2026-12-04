// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>
#include <string.h>

struct Product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct Product p[5], temp;
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter Product ID, Name and Price: ");
        scanf("%d %s %f", &p[i].id, p[i].name, &p[i].price);
    }

    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4-i; j++)
        {
            if(strcmp(p[j].name, p[j+1].name) > 0)
            {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }

    printf("\nProducts in Alphabetical Order:\n");
    printf("ID\tName\tPrice\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n",
               p[i].id, p[i].name, p[i].price);
    }

    return 0;
}