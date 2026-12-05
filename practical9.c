#include <stdio.h>#include <stdio.h>
int main()
{
    float u, a, t, s, b, p, c;
    float result1, result2, result3, result4;
    printf("Name:Pranav Lubana\n Roll no.0434\n");
    printf("Enter values of u, a, t, s, b, p, c: ");
    scanf("%f %f %f %f %f %f %f",
          &u, &a, &t, &s, &b, &p, &c);
    // Equation 1: Vu + at
    result1 = u + a * t;
    // Equation 2: Sut + 1/2 st^2
    result2 = s * u * t + 0.5 * s * t * t;
    // Equation 3: T - 2a + b + 9c
    result3 = t - 2 * a + b + 9 * c;
    // Equation 4: H - b^2 + p^2
    result4 = t - b * b + p * p;
    printf("\nResult of Equation 1 = %.2f", result1);
    printf("\nResult of Equation 2 = %.2f", result2);
    printf("\nResult of Equation 3 = %.2f", result3);
    printf("\nResult of Equation 4 = %.2f", result4);
    return 0;
}
