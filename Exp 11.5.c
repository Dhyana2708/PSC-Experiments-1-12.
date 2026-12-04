// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27


#include <stdio.h>

int main()
{
    int a[10][10], n, i, j;
    int flag = 1;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", (*(a+i)+j));
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(*(*(a+i)+j) != *(*(a+j)+i))
            {
                flag = 0;
                break;
            }
        }
    }

    if(flag == 1)
        printf("\nMatrix is Symmetric.");
    else
        printf("\nMatrix is Not Symmetric.");

    return 0;
}
