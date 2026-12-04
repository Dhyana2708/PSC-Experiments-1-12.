
// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, num, sum = 0;
    float avg;

    fp = fopen("numbers.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    printf("Enter number of integers: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("numbers.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    i = 0;

    while(fscanf(fp, "%d", &num) == 1)
    {
        sum = sum + num;
        i++;
    }

    avg = (float)sum / i;

    printf("\nSum = %d", sum);
    printf("\nAverage = %.2f", avg);

    fclose(fp);

    return 0;
}
