#include <stdio.h>

int external_value = 261099;

static void print_header(void)
{
    printf("Chitkara University\nName: pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

static void demonstrate_static(void)
{
    static int call_count = 0;
    call_count++;
    printf("Static variable after call: %d\n", call_count);
}

int main(void)
{
    auto int automatic_value = 10;
    register int register_value;
    print_header();
    printf("Automatic variable: %d\n", automatic_value);
    for (register_value = 1; register_value <= 3; register_value++)
        printf("Register variable in loop: %d\n", register_value);
    demonstrate_static();
    demonstrate_static();
    printf("Extern variable: %d\n", external_value);
    printf("2610990434");
}
