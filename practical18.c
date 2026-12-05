#include <stdio.h>

static void print_header(void)
{
    printf("Chitkara University\nName: Pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    int limit;
    unsigned long long first = 0, second = 1;
    long long even_sum = 0;
    print_header();
    printf("First 10 Fibonacci numbers:\n");
    for (int i = 0; i < 10; i++)
    {
        printf("%llu%s", first, i == 9 ? "\n" : " ");
        unsigned long long next = first + second;
        first = second;
        second = next;
    }
    printf("Enter a non-negative limit for the even-number sum: ");
    if (scanf("%d", &limit) != 1 || limit < 0)
    {
        printf("Invalid input.\n");
        printf("2610990434");
        return 0;
    }
    for (int i = 2; i <= limit; i += 2)
        even_sum += i;
    printf("Sum of even numbers from 1 to %d: %lld\n", limit, even_sum);
    printf("Break example: ");
    for (int i = 1; i <= 10; i++)
    {
        if (i == 6)
            break;
        printf("%d ", i);
    }
    printf("\nContinue example: ");
    for (int i = 1; i <= 10; i++)
    {
        if (i % 2 == 0)
            continue;
        printf("%d ", i);
    }
    printf("\nGoto example: ");
    {
        int i = 1;
    print_number:
        if (i <= 3)
        {
            printf("%d ", i++);
            goto print_number;
        }
    }
    printf("\n2610990434");
}
