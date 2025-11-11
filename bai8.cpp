#include <stdio.h>
int removeDuplicates(int arr[], int size) {
    if (size <= 1) {
        return size;
    }
    int i, j, k;
    int new_size = size;
    for (i = 0; i < new_size; i++) {
        for (j = i + 1; j < new_size; j++) {
            if (arr[j] == arr[i]) {
                for (k = j; k < new_size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                new_size--;
                j--; 
            }
        }
    }
    return new_size;
}
void print_array(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
        
    }
    printf("\n");
}

int main() {
    int my_array[] = {1,2,3,2,4,5,1,6,9,20,7,12,18};
    int original_size = sizeof(my_array) / sizeof(my_array[0]); 
    
    printf("Mang ban dau: ", original_size);
    print_array(my_array, original_size);
    int new_size = removeDuplicates(my_array, original_size);
    
    printf("Mang sau khi loai bo trung lap: ", new_size);
    print_array(my_array, new_size);
    return 0;
}
