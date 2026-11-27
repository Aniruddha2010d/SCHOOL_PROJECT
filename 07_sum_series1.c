// Write a C code to find sum of the series 1 - 2 + 3 - 4 + 5 - 6 + ... + n
#include <stdio.h>
int main(){
    int n, sum = 0;
    printf("Enter the value of number of elements: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        if(i & 1){
            sum += i;
        } else {
            sum -= i;
        }
    }
    printf("Sum of the series: %d\n", sum);
    return 0;
}
// Output:
// Enter the value of number of elements: 5
// Sum of the series: 3