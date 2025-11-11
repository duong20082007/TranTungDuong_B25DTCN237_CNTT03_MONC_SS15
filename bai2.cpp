#include <stdio.h>
#include <stdlib.h> 

int sumDigits(int n) {
    int sum = 0;
    int temp = abs(n);
    while (temp > 0) {
        int digit = temp % 10;
        sum += digit;  
        temp /= 10;
    }
    return sum;
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d",&n);
    printf("Tong chu so cua %d la: %d\n", n, sumDigits(n)); 
    
    return 0;
}
