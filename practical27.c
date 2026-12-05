#include <stdio.h>

struct Distance
{
    int feet;
    int inches;
};

static void print_header(void)
{
    printf("Chitkara University\nName: pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    struct Distance first, second, result;
    int total_inches;
    print_header();
    printf("Enter the first distance in feet and inches: ");
    if (scanf("%d %d", &first.feet, &first.inches) != 2 || first.feet < 0 || first.inches < 0)
    {
        printf("Invalid distance.\n");
        printf("2610990434");
        return 0;
    }
    printf("Enter the second distance in feet and inches: ");
    if (scanf("%d %d", &second.feet, &second.inches) != 2 || second.feet < 0 || second.inches < 0)
    {
        printf("Invalid distance.\n");
        printf("2610990434");
        return 0;
    }
    total_inches = first.feet * 12 + first.inches + second.feet * 12 + second.inches;
    result.feet = total_inches / 12;
    result.inches = total_inches % 12;
    printf("Sum: %d feet and %d inches\n", result.feet, result.inches);
    printf("2610990434");
}
