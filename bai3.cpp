#include <stdio.h>
#include <stdlib.h>
int reverseN(int n){
	long long inverseN = 0; 
	int sign = 1;
	
	if(n < 0){
		sign = -1;
		n = abs(n);
	}
	while (n > 0){
		int digit = n % 10;
		inverseN = inverseN * 10 + digit; 
		n /= 10;
	}
	return inverseN * sign;
}

int main(){
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);	
	printf("So dao nguoc cua so vua nhap: %d\n", reverseN(n)); 
	
	return 0;
}
