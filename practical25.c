#include <stdio.h>

#define MAX_DIMENSION 10

static void print_header(void)
{
    printf("Chitkara University\nName:pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    int rows, columns, matrix[MAX_DIMENSION][MAX_DIMENSION];
    print_header();
    printf("Enter matrix rows and columns (1-%d): ", MAX_DIMENSION);
    if (scanf("%d %d", &rows, &columns) != 2 || rows < 1 || rows > MAX_DIMENSION || columns < 1 || columns > MAX_DIMENSION)
    {
        printf("Invalid dimensions.\n");
        printf("2610990434");
        return 0;
    }
    printf("Enter the matrix row by row:\n");
    for (int row = 0; row < rows; row++)
        for (int column = 0; column < columns; column++)
            if (scanf("%d", &matrix[row][column]) != 1)
            {
                printf("Invalid matrix input.\n");
                printf("2610990434");
                return 0;
            }
    printf("Transpose:\n");
    for (int column = 0; column < columns; column++)
    {
        for (int row = 0; row < rows; row++)
            printf("%d ", matrix[row][column]);
        printf("\n");
    }
    printf("2610990434");
}
