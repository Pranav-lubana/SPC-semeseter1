#include <stdio.h>

#define MAX_SIZE 100

static void print_header(void)
{
    printf("Chitkara University\nName:pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    int count, values[MAX_SIZE], found = 0;
    print_header();
    printf("Enter array size (1-%d): ", MAX_SIZE);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_SIZE)
    {
        printf("Invalid array size.\n");
        printf("2610990434");
        return 0;
    }
    printf("Enter %d integers: ", count);
    for (int i = 0; i < count; i++)
        if (scanf("%d", &values[i]) != 1)
        {
            printf("Invalid array input.\n");
            printf("2610990434");
            return 0;
        }
    printf("Duplicate values:");
    for (int i = 0; i < count; i++)
    {
        int appeared_before = 0, appears_again = 0;
        for (int j = 0; j < i; j++)
            if (values[j] == values[i])
                appeared_before = 1;
        for (int j = i + 1; j < count; j++)
            if (values[j] == values[i])
                appears_again = 1;
        if (!appeared_before && appears_again)
        {
            printf(" %d", values[i]);
            found = 1;
        }
    }
    if (!found)
        printf(" none");
}