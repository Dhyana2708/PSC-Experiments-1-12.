// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27


#include <stdio.h>

struct student
{
    char name[30];
    int id;
    float percentage;
};

int main()
{
    struct student s[100];
    struct student *p;
    int n, i;
    int max = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d:\n", i+1);

        printf("Enter name: ");
        scanf("%s", (p+i)->name);

        printf("Enter ID: ");
        scanf("%d", &(p+i)->id);

        printf("Enter percentage: ");
        scanf("%f", &(p+i)->percentage);
    }

    for(i = 1; i < n; i++)
    {
        if((p+i)->percentage > (p+max)->percentage)
        {
            max = i;
        }
    }

    printf("\n----- STUDENT WITH HIGHEST PERCENTAGE -----\n");

    printf("\nName: %s", (p+max)->name);
    printf("\nID: %d", (p+max)->id);
    printf("\nPercentage: %.2f", (p+max)->percentage);

    return 0;
}
