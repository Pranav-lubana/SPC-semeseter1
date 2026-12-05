#include <stdio.h>

#define MAX_STUDENTS 50

struct Student
{
    char name[60];
    int roll_number;
    float marks;
};

static void print_header(void)
{
    printf("Chitkara University\nName: pranav lubana\nRoll Number: 2610990434\nSubject: Structured Programming in C\n\n");
}

int main(void)
{
    struct Student students[MAX_STUDENTS];
    int count;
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
        printf("Enter name, roll number and marks for student %d: ", i + 1);
        if (scanf(" %59[^\n]", students[i].name) != 1 || scanf("%d %f", &students[i].roll_number, &students[i].marks) != 2)
        {
            printf("Invalid student details.\n");
            printf("2610990434");
            return 0;
        }
    }
    printf("Student records:\n");
    for (int i = 0; i < count; i++)
        printf("%s | Roll number: %d | Marks: %.2f\n", students[i].name, students[i].roll_number, students[i].marks);
    printf("2610990434");
}
