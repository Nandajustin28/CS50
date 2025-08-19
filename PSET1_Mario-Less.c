#include <cs50.h>
#include <stdio.h>

void print_row(int spaces, int bricks);

int main(void)
{
    int height;
    // ask user for height
    do
    {
        height = get_int("Height: ");
    }
    while (height < 1);

    for (int i = 1; i < height + 1; i++)
    {
        print_row(height - i, i);
    }
}

void print_row(int spaces, int bricks)
{
    for (int i = 0; i < spaces; i++)
    {
        printf(" ");
    }
    for (int i = 0; i < bricks; i++)
    {
        printf("#");
    }
    printf("\n");
}
