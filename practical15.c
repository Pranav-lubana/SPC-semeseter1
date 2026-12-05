#include <ctype.h>
#include <stdio.h>

static void print_header(void)
{
    printf("Chitkara University\nName: Pranav Lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    char letter;
    int number;
    print_header();
    printf("Enter an alphabet: ");
    if (scanf(" %c", &letter) != 1 || !isalpha((unsigned char)letter))
    {
        printf("Invalid alphabet.\n");
        printf("2610990434");
        return 0;
    }
    switch (tolower((unsigned char)letter))
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
        printf("%c is a vowel.\n", letter);
        break;
    default:
        printf("%c is a consonant.\n", letter);
    }
    printf("Enter an integer: ");
    if (scanf("%d", &number) != 1)
    {
        printf("Invalid integer.\n");
        printf("2610990434");
        return 0;
    }
    if (number > 0)
        printf("The number is positive.\n");
    else if (number < 0)
        printf("The number is negative.\n");
    else
        printf("The number is zero.\n");
    printf("2610990434");
}
