: #include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic Operators
    printf("Name:Pranav Lubana\n Roll no:0434\n");
    printf("Arithmetic Operators:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\nRelational Operators:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    // Logical Operators
    printf("\nLogical Operators:\n");
    printf("a && b = %d\n", a && b);
    printf("a || b = %d\n", a || b);
    printf("!b = %d\n", !b);

    // Assignment Operators
    printf("\nAssignment Operators:\n");
    int x = 10;
    x += 5;
    printf("x += 5: %d\n", x);
    x -= 3;
    printf("x -= 3: %d\n", x);

    // Increment and Decrement
    printf("\nIncrement/Decrement:\n");
    printf("Increment = %d\n", ++a);
    printf("Decrement = %d\n", --b);

    // Bitwise Operators
    printf("\nBitwise Operators:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
