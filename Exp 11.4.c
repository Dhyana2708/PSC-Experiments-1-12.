// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27


#include <stdio.h>

int *maximum(int a[], int n)
{
    int i;
    int *max;

    max = &a[0];

    for(i = 1; i < n; i++)
    {
        if(a[i] > *max)
        {
            max = &a[i];
        }
    }

    return max;
}

int main()
{
    int a[100], n, i;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = maximum(a, n);

    printf("\nMaximum number = %d", *p);

    return 0;
}
