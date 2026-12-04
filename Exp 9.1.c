// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

struct Student
{
    int id;
    char name[30];
    int m1, m2, m3, total;
};

int main()
{
    struct Student s[10];
    int i, max = 0;

    for(i = 0; i < 10; i++)
    {
        printf("\nEnter ID, Name and marks of 3 subjects: ");
        scanf("%d %s %d %d %d", &s[i].id, s[i].name,
              &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;

        if(s[i].total > s[max].total)
            max = i;
    }

    printf("\nID\tName\tM1\tM2\tM3\tTotal\n");

    for(i = 0; i < 10; i++)
    {
        printf("%d\t%s\t%d\t%d\t%d\t%d\n",
               s[i].id, s[i].name, s[i].m1,
               s[i].m2, s[i].m3, s[i].total);
    }

    printf("\nStudent with Highest Total Marks:\n");
    printf("ID: %d\nName: %s\nTotal: %d",
           s[max].id, s[max].name, s[max].total);

    return 0;
}