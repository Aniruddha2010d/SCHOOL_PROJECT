// Write a C program to find sum of the harmonic series upto n terms.
#include <stdio.h>
float harmonic_sum(int n){
    if(n<=0){
        printf("Eror!!");
        return 0.0;
    }else{
        float sum = 0;
        for(float i = 1;i <= n;i++){
            sum += (1 / i);
        };
        return sum;
    }
}
int main(){
    int num;
    printf("Enter the number of elements: ");
    scanf("%d",&num);
    float sum = harmonic_sum(num);
    printf("The sum of %d terms is: %f",num ,sum);
}
// Output:
// Enter the number of elements: 3
// The sum of 3 terms is: 1.833333