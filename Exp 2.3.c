// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

int main()
{
    int seconds, hours, minutes, remaining_seconds;

    printf("Enter total seconds: ");
    scanf("%d", &seconds);

    hours = seconds / 3600;
    seconds = seconds % 3600;

    minutes = seconds / 60;
    remaining_seconds = seconds % 60;

    printf("Time = %d:%d:%d", hours, minutes, remaining_seconds);

    return 0;
}