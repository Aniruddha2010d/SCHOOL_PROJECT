// Write a C program to find reverse of a given number.
#include <stdio.h>
int main(){
    int number, reverse = 0, digit;
    printf("Enter the number: ");
    scanf("%d", &number);
    while (number != 0) {
        digit = number % 10;
        reverse = reverse * 10 + digit;
        number /= 10;
    }
    printf("Reverse of the number: %d\n", reverse);
    return 0;
}
// Output:
// Enter the number: 123
// Reverse of the number: 321