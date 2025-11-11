#include <stdio.h>
#include <stdlib.h>
const int MAX_SIZE = 100;
int findEle(int arr[], int size) {
    if (size <= 0) {
        return 0; 
    }

    int maxCount = 0;
    int ele = arr[0]; 
    for (int i = 0; i < size; i++) {
        int currentCount = 0;
        for (int j = 0; j < size; j++) {
            if (arr[j] == arr[i]) {
                currentCount++;
            }
        }
        if (currentCount > maxCount) {
            maxCount = currentCount;
            ele = arr[i]; 
        }
    }
    return ele; 
}
int get_count(int arr[], int size, int targetElement) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == targetElement) {
            count++;
        }
    }
    return count;
}
int main() {
    int arr[MAX_SIZE];
    int n;
    printf("Nhap so luong phan tu: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    int finalElement = findEle(arr, n);
    int finalCount = get_count(arr, n, finalElement);

    printf("Phan tu xuat hien nhieu nhat: %d\n", finalElement);
    printf("So lan xuat hien: %d lan\n", finalCount);

    return 0;
}
