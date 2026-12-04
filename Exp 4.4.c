// MADE BY : DHYANA GANDHI 
// ROLL NO. : IT142
// DIVISION : F
// BEACH : F3
// COLLEGE : DHARAMSINH DESAI UNIVERSITY
// YEAR : 2026-27

#include <stdio.h>

int main()
{
    int c, blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text (press Ctrl+Z then Enter to stop):\n");

    while((c = getchar()) != EOF)
    {
        if(c == ' ')
            blanks++;
        else if(c == '\t')
            tabs++;
        else if(c == '\n')
            newlines++;
    }

    printf("Blanks = %d\n", blanks);
    printf("Tabs = %d\n", tabs);
    printf("Newlines = %d\n", newlines);

    return 0;
}