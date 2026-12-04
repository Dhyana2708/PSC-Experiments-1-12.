// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>
#include <string.h>

void copy(char s1[], char s2[])
{
    int i, j, len;

    len = strlen(s2);

    i = strlen(s1);

    for(j = len-3; j < len; j++)
    {
        s1[i] = s2[j];
        i++;
    }

    s1[i] = '\0';
}

int main()
{
    char s1[200], s2[100];

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    if(strlen(s2) < 3)
    {
        printf("Second string must have at least 3 characters");
    }
    else
    {
        copy(s1, s2);

        printf("Resultant string = %s", s1);
    }

    return 0;
}