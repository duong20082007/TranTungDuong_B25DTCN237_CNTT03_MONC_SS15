#include <stdio.h>
int binary_search(const int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) {
            return mid; 
        } 
        else if (arr[mid] < target) {
            low = mid + 1; 
        } 
        else { 
            high = mid - 1; 
        }
    }
    return -1;
}
int main() {
    int sorted_array[] = {10, 20, 30, 40, 50, 60, 70, 80};
    int n = sizeof(sorted_array) / sizeof(sorted_array[0]); 
    
    int target;
    printf("Nhap gia tri: ");
    scanf("%d",&target);
    
    int index = binary_search(sorted_array, n, target);
    printf("Tim kiem %d: Chi so la %d\n", target, index); 
    return 0;
}
