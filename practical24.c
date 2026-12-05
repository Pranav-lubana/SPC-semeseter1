#include <stdio.h>

#define MAX_DIMENSION 10

static void print_header(void)
{
    printf("Chitkara University\nName:pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    int first_rows, first_columns, second_rows, second_columns;
    int first[MAX_DIMENSION][MAX_DIMENSION], second[MAX_DIMENSION][MAX_DIMENSION];
    long long product[MAX_DIMENSION][MAX_DIMENSION] = {{0}};
    print_header();
    printf("Enter rows and columns for the first matrix: ");
    if (scanf("%d %d", &first_rows, &first_columns) != 2 || first_rows < 1 || first_rows > MAX_DIMENSION || first_columns < 1 || first_columns > MAX_DIMENSION)
    {
        printf("Invalid matrix dimensions.\n");
        printf("2610990434");
        return 0;
    }
    printf("Enter rows and columns for the second matrix: ");
    if (scanf("%d %d", &second_rows, &second_columns) != 2 || second_rows < 1 || second_rows > MAX_DIMENSION || second_columns < 1 || second_columns > MAX_DIMENSION || first_columns != second_rows)
    {
        printf("Invalid dimensions or incompatible matrices.\n");
        printf("2610990434");
        return 0;
    }
    printf("Enter the first matrix:\n");
    for (int row = 0; row < first_rows; row++)
        for (int column = 0; column < first_columns; column++)
            if (scanf("%d", &first[row][column]) != 1)
            {
                printf("Invalid matrix input.\n");
                printf("2610990434");
                return 0;
            }
    printf("Enter the second matrix:\n");
    for (int row = 0; row < second_rows; row++)
        for (int column = 0; column < second_columns; column++)
            if (scanf("%d", &second[row][column]) != 1)
            {
                printf("Invalid matrix input.\n");
                printf("2610990434");
                return 0;
            }
    for (int row = 0; row < first_rows; row++)
        for (int column = 0; column < second_columns; column++)
            for (int k = 0; k < first_columns; k++)
                product[row][column] += (long long)first[row][k] * second[k][column];
    printf("Product matrix:\n");
    for (int row = 0; row < first_rows; row++)
    {
        for (int column = 0; column < second_columns; column++)
            printf("%lld ", product[row][column]);
        printf("\n");
    }
    printf("2610990434");
}
