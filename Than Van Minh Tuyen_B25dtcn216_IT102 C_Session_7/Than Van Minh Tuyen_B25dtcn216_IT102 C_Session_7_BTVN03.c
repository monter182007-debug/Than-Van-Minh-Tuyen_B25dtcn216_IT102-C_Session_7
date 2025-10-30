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
		if(originalNumber == reversedNumber ){
			printf("%d la so doi xung .\n",originalNumber);
		}else{
			printf("%d ko phai la so doi xung .\n",originalNumber);
		}
		return 0;
}
