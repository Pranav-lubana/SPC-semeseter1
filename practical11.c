#include <stdio.h>
int main() {
    int n, i = 1, sum = 0;
    printf("Name:Pranav Lubana\n Roll.no:0434\n");
    printf("Enter the value of n: ");
    scanf("%d", &n);
    while (i <= n) {
        sum = sum + i;
        i++;
    }
    printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
