 #include <stdio.h>
int main() {
    int num, temp, digit, count = 0, rev = 0;
    printf("Name:Pranav Lubana\n Roll .no:0434\n");
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    while (temp != 0) {
        digit = temp % 10;
        rev = rev * 10 + digit;
        count++;
        temp = temp / 10;
    }
    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", rev);
    return 0;
}
