// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

int exp(int x, int y)
{
    if(y == 0)
        return 1;
    else
        return x * exp(x, y-1);
}

int main()
{
    int x, y, result;

    printf("Enter base and exponent: ");
    scanf("%d %d", &x, &y);

    result = exp(x, y);

    printf("Result = %d", result);

    return 0;
}