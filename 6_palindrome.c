// Write a C program to find if a number is a palindrome or not.
#include <stdio.h>
int rev(int number) {
    int reverse = 0, digit;
    while (number != 0) {
        digit = number % 10;
        reverse = reverse * 10 + digit;
        number /= 10;
    }
    return reverse;
}
int main(){
    int number, reversedNumber;
    printf("Enter the number: ");
    scanf("%d", &number);
    reversedNumber = rev(number);
    if (number == reversedNumber) {
        printf("The number is a palindrome.\n");
    } else {
        printf("The number is not a palindrome.\n");
    }
    return 0;
}
// Output:
// Enter the number: 121 
// The number is a palindrome.