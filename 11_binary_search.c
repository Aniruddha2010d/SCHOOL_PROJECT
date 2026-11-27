// Write a C program to implement bubble sort and binary search to find an elemnt from an unsorted array.
#include <stdio.h>
int* bubble_sort(int arr[],int len){
    int j, temp;
    for(int i = 0;i < len;i++){
        for(j = 0;j < (len-i-1);j++ ){
            if(arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    return arr;
}
void bin_search(int arr[],int len,int key){
    int low = 0, high = len - 1;
    int found = 0;
    while(low<=high){
        int mid = low + (high - low) / 2;
        if (arr[mid] == key){
            int left = mid;
            while(left > 0 && arr[left - 1] == key){
                left--;
            }
            int right = mid;
            while (right < len - 1 && arr[right + 1] == key)
            {
                right++;
            }
            found = right - left + 1;
            break;
        }else if(arr[mid] < key){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }
    if(found != 0){
        printf("%d found %d times\n",key ,found);
    }else{
        printf("Not found");
    }
}
int main(){
    printf("Type the array length: \n");
    int len;
    scanf("%d",&len);
    printf("Type elements in the array: \n");
    int arr[len];
    for(int i = 0;i < len;i++){
        scanf("%d",&arr[i]);
    }
    printf("Type what to search: ");
    int key;
    scanf("%d",&key);
    int *new_arr = bubble_sort(arr,len);
    bin_search(new_arr,len,key);
    return 0;
}
// Output:
// Type the array length: 
// 5
// Type elements in the array: 
// 11
// 32
// 45
// 11
// 76
// Type what to search: 11
// 11 found 2 times