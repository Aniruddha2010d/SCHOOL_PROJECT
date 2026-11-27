// Write a C program that calculates the product of the digits of a given integer.
#include <stdio.h>
int main() {
    int number, product = 1, digit;
    printf("Enter the number: ");
    scanf("%d", &number);
    if (number == 0) {
        product = 0;
    } else {
        while (number != 0) {
            digit = number % 10;
            product *= digit;
            number /= 10;
        }
    }
    printf("Product of digits: %d\n", product);
    return 0;
}
// Output:
// Enter the number: 123
// Product of digits: 6