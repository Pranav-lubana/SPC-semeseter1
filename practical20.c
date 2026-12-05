#include <stdio.h>

static unsigned long long factorial(int number)
{
    unsigned long long result = 1;
    for (int i = 2; i <= number; i++)
        result *= (unsigned long long)i;
    return result;
}

static int is_prime(int number)
{
    if (number < 2)
        return 0;
    for (int divisor = 2; divisor <= number / divisor; divisor++)
        if (number % divisor == 0)
            return 0;
    return 1;
}

static void swap_numbers(int *first, int *second)
{
    int temporary = *first;
    *first = *second;
    *second = temporary;
}

static void print_header(void)
{
    printf("Chitkara University\nName: pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    int number, first, second;
    print_header();
    printf("Enter an integer from 0 to 20 for factorial and primality: ");
    if (scanf("%d", &number) != 1 || number < 0 || number > 20)
    {
        printf("Invalid input.\n");
        printf("2610990434");
        return 0;
    }
    printf("%d! = %llu\n", number, factorial(number));
    printf("%d is %sprime.\n", number, is_prime(number) ? "" : "not ");
    printf("Enter two integers to swap: ");
    if (scanf("%d %d", &first, &second) != 2)
    {
        printf("Invalid input.\n");
        return 0;
    }
    swap_numbers(&first, &second);
    printf("After swapping: %d %d\n", first, second);
}
