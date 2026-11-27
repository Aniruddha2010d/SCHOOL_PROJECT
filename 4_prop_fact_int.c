// Write a C program to find proper factors of a given number.
#include <stdio.h>
int main(){
    int number, i;
    printf("Enter the number: ");
    scanf("%d", &number);
    printf("Proper factors of %d are: ", number);
    for(i = 1; i <= number / 2; i++){
        if(number % i == 0){
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}
// Output:
// Enter the number: 12
// Proper factors of 12 are: 1 2 3 4 6