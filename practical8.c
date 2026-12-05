#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x;
    char ch;
    // Find maximum of three numbers
    printf("Name:Pranav Lubana\n Roll no.0434\n");
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);
    // Type casting
    x = (float)a;
    printf("Integer to Float = %.2f\n", x);
    a = (int)12.75;
    printf("Float to Integer = %d\n", a);
    ch = (char)65;
    printf("Integer to Character = %c\n", ch);

    return 0;
}
