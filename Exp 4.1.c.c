// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

int main()
{
    int i, j, k;

    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= 5-i; j++)
            printf(" ");

        for(k = 1; k <= i; k++)
            printf("* ");

        printf("\n");
    }

    return 0;
}