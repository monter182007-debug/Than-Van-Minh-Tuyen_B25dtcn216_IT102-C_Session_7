#include<stdio.h>

int main(){
	int number,originalNumber,reversedNumber = 0,remainder;
	printf("Nhap vao 1 so nguyen n :");
	scanf("%d",&number);
	originalNumber = number;
	while(number != 0){
		remainder = number % 10;
		reversedNumber = reversedNumber * 10 + remainder;
		number /= 10;
	}
	printf("So dao nguoc cua %d la :%d\n",originalNumber,reversedNumber);
	return 0;
}
