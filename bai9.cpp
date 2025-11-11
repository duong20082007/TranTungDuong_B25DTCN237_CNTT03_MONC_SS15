#include <stdio.h>
const int MAX_SIZE = 100;

int find_least_frequent(int arr[], int size) {
    if (size <= 0) {
        printf("Loi: Mang rong hoac khong hop le\n");
        return 0;
    }
    int min_count = size; 
    int least_frequent_element = arr[0]; 
    for (int i = 0; i < size; i++) {
        int current_element = arr[i];
        int current_count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[j] == current_element) {
                current_count++;
            }
        }
        if (current_count < min_count) {
            min_count = current_count;
            least_frequent_element = current_element;
        }
    }

    return least_frequent_element;
}
int main() {
    int arr[MAX_SIZE];
    int n;
    printf("Nhap so luong phan tu (N, toi da %d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Loi: So luong phan tu khong hop le hoac loi nhap lieu.\n");
        return 1;
    }
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Loi nhap lieu.\n");
            return 1;
        }
    }
    int result = find_least_frequent(arr, n);
    printf("Phan tu xuat hien it nhat trong mang la: %d\n", result);
    
    return 0;
}
