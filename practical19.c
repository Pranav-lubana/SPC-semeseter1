#include <stdio.h>

static int is_prime(int number)
{
    if (number < 2)
        return 0;
    for (int divisor = 2; divisor <= number / divisor; divisor++)
        if (number % divisor == 0)
            return 0;
    return 1;
}

static void print_header(void)
{
    printf("Chitkara University\nName: pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    int lower, upper;
    print_header();
    printf("Enter the interval endpoints: ");
    if (scanf("%d %d", &lower, &upper) != 2)
    {
        printf("Invalid input.\n");
        printf("2610991114");
        return 0;
    }
    if (lower > upper)
    {
        int temporary = lower;
        lower = upper;
        upper = temporary;
    }
    printf("Prime numbers between %d and %d:", lower, upper);
    for (int number = lower; number <= upper; number++)
        if (is_prime(number))
            printf(" %d", number);
    printf("\n2610990434");
}
