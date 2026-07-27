#include <stdio.h>

int main()
{
    int row, col;

    for(row = 0; row < 4; row++)
    {
        for(col = 0; col < 3; col++)
        {
            if(row < 2 || col == 0)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}
