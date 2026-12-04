// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

float Total_amount(float p, float r, int n)
{
    int i;
    float amount = p;

    for(i = 1; i <= n; i++)
    {
        amount = amount * (1+r);
    }

    return amount;
}

int main()
{
    float p, r, amount;
    int n;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest: ");
    scanf("%f", &r);

    printf("Enter Period: ");
    scanf("%d", &n);

    amount = Total_amount(p, r, n);

    printf("Total Amount = %.2f", amount);

    return 0;
}