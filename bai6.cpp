#include <stdio.h>
const int MAX_SIZE = 100;

void bubble_sort_asc(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void print_array(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}
int main() {
    int arr[MAX_SIZE];
    int n; 
    printf("Nhap so luong phan tu: ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Loi: So luong phan tu khong hop le\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ",i);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Loi nhap lieu\n");
            return 1;
        }
    }
    printf("\nMang truoc khi sap xep:");
    print_array(arr, n);
    bubble_sort_asc(arr, n);
    printf("\nMang sau khi sap xep:\n");
    print_array(arr, n);
    
    return 0;
}


