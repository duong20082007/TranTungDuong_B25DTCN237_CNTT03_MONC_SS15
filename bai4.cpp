#include <stdio.h>
#include <stdlib.h>
const int MAX_SIZE = 100;
long long sumArray(int arr[], int size){
    long long totalSum = 0;
    for(int i = 0; i < size; i++){
        totalSum += arr[i];
    }
    return totalSum;
}

int main(){
    int arr[MAX_SIZE]; 
    int n; 
    long long result;

    printf("Nhap so luong phan tu cua mang: ", MAX_SIZE);

    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) { 
        printf("Loi: So luong phan tu khong hop le.\n");
        return 1;
    }
    
    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Loi nhap lieu.\n");
            return 1;
        }
    }
    
    result = sumArray(arr, n); 
    
    printf("Tong tat ca cac phan tu la: %lld\n", result);
    return 0;
}
