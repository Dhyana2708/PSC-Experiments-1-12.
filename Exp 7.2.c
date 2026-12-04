// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

void Total_amount(float p, float r, int n)
{
    int i;
    float amount = p;

    for(i = 1; i <= n; i++)
    {
        amount = amount * (1+r);
    }

    printf("Total Amount = %.2f", amount);
}

int main()
{
    float p, r;
    int n;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest: ");
    scanf("%f", &r);

    printf("Enter Period: ");
    scanf("%d", &n);

    Total_amount(p, r, n);

    return 0;
}