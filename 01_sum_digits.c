// Wrtite a C program to calculate the sum of digits of a given number.
#include <stdio.h>
int main() {
    int number, sum = 0, digit;
    printf("Enter the number: ");
    scanf("%d", &number);
    while (number != 0) {
        digit = number % 10;
        sum += digit;
        number /= 10;
    }
    printf("Sum of digits: %d\n", sum);
    return 0;
}
// Output:
// Enter the number: 12345
// Sum of digits: 15