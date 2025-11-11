#include <stdio.h>
#include <stdlib.h>
int signal(int x, int y){
	return x-y;
}
int accum(int x, int y){
	return x*y;
}

int main(){
	int a, b;
	printf("Nhap a: ");
	scanf("%d",&a);
	printf("Nhap b: ");
	scanf("%d",&b);
	
	printf("Hieu cua %d - %d = %d \n",a,b,signal(a,b));
	printf("Tich cua %d * %d = %d ",a,b,accum(a,b));
	return 0;
}

