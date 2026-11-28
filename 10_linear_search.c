// Write a C program to implement linear search to find an element in an unsorted array.
#include <stdio.h>
void l_search(int key, int arr[], int length) {
    int count = 0;
    for (int i = 0; i < length; i++) {
        if (arr[i] == key) {
            printf("Found at %d\n", i + 1);
            count++;
        }
    }
    if (count != 0) {
        printf("Found %d times\n", count);
    } else {
        printf("Not found\n");
    }
}
int main() {
    printf("Type the array length: ");
    int len;
    if (scanf("%d", &len) != 1 || len <= 0) {
        printf("Invalid array length.\n");
        return 1;
    }
    printf("Type elements in the array: \n");
    int arr[len];
    for (int i = 0; i < len; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Type what to search: ");
    int key;
    scanf("%d", &key);
    l_search(key, arr, len);
    return 0;
}
// Output:
// Type the array length: 5
// Type elements in the array: 
// 11
// 23
// 43
// 11
// 27
// Type what to search: 11
// Found at 1
// Found at 4
// Found 2 times