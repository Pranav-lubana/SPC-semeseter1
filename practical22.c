#include <stdio.h>

#define MAX_STUDENTS 50

static void print_header(void)
{
    printf("Chitkara University\nName: pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    int count, marks[MAX_STUDENTS];
    long total = 0;
    print_header();
    printf("Enter the number of students (1-%d): ", MAX_STUDENTS);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_STUDENTS)
    {
        printf("Invalid number of students.\n");
        printf("2610990434");
        return 0;
    }
    for (int i = 0; i < count; i++)
    {
        printf("Enter marks for student %d: ", i + 1);
        if (scanf("%d", &marks[i]) != 1 || marks[i] < 0 || marks[i] > 100)
        {
            printf("Marks must be between 0 and 100.\n");
            printf("2610990434");
            return 0;
        }
        total += marks[i];
    }
    int highest = marks[0], lowest = marks[0];
    for (int i = 1; i < count; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    printf("Total: %ld\nAverage: %.2f\nHighest: %d\nLowest: %d\n", total, (double)total / count, highest, lowest);
    int first[2][2], second[2][2];
    printf("Enter the first 2x2 matrix row by row:\n");
    for (int row = 0; row < 2; row++)
        for (int column = 0; column < 2; column++)
            if (scanf("%d", &first[row][column]) != 1)
            {
                printf("Invalid matrix input.\n");
                printf("2610990434");
                return 0;
            }
    printf("Enter the second 2x2 matrix row by row:\n");
    for (int row = 0; row < 2; row++)
        for (int column = 0; column < 2; column++)
            if (scanf("%d", &second[row][column]) != 1)
            {
                printf("Invalid matrix input.\n");
                printf("2610990434");
                return 0;
            }
    printf("Matrix sum:\n");
    for (int row = 0; row < 2; row++)
    {
        for (int column = 0; column < 2; column++)
            printf("%d ", first[row][column] + second[row][column]);
        printf("\n");
    }
    printf("2610990434");
}