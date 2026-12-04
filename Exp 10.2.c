// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27


#include <stdio.h>

union details
{
    int age;
    struct
    {
        int dd, mm, yyyy;
    } dob;
};

struct person
{
    char name[30];
    int birth_year;
    union details d;
};

int main()
{
    struct person p[10];
    int i, current_year = 2026;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter name of person %d: ", i+1);
        scanf("%s", p[i].name);

        printf("Enter birth year: ");
        scanf("%d", &p[i].birth_year);

        p[i].d.age = current_year - p[i].birth_year;

        if(p[i].d.age <= 18)
        {
            printf("Enter birth date (DD MM YYYY): ");
            scanf("%d %d %d", &p[i].d.dob.dd,
                  &p[i].d.dob.mm, &p[i].d.dob.yyyy);
        }
    }

    printf("\n----- PERSON DETAILS -----\n");

    for(i = 0; i < 10; i++)
    {
        printf("\nName: %s", p[i].name);

        int age = current_year - p[i].birth_year;

        if(age <= 18)
        {
            printf("\nBirth Date: %02d-%02d-%d",
                   p[i].d.dob.dd,
                   p[i].d.dob.mm,
                   p[i].d.dob.yyyy);
        }
        else if(age <= 60)
        {
            printf("\nAge: %d years", age);
        }
        else
        {
            printf("\nOld Person");
        }

        printf("\n");
    }

    return 0;
}
