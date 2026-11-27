// Write a C program to implement push, pop, display and search operation in a stack.
#include <stdio.h>
#define N 5
int top = -1;
int S[N];
void push(int data){
    if(top > N-1){
        printf("\nStack is full.\n");
    }else{
        S[++top] = data;
        printf("Pushed.\n");
    }
}
void pop(){
    if(top < 0){
        printf("Empty.\n");
    }else{
        printf("%d is popped.\n",S[top]);
        S[top--] = 0;
    }
}
void search(int key){
    if(top<0){
        printf("Not found.");
    }else{
        int f = 0;
        for(int i = 0; i <= top; i++){
            if(key == S[i]){
                f++;
                printf("%d found at %th position\n",key ,i+1);
            }
        }
    }
}
void display(){
    for(int i = top; i>= 0; i--){
        printf("%d\t", S[i]);
    }
    printf("\n");
}
int main(){
    push(10);
    push(5);
    push(7);
    push(9);
    display();
    pop();
    push(31);
    search(7);
    display();
}
// Output:
// Pushed.
// Pushed.
// Pushed.
// Pushed.
// 9       7       5       10
// 9 is popped.
// Pushed.
// 7 found at %h position
// 31      7       5       10