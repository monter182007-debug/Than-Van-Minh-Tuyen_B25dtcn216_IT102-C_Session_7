#include<stdio.h>
#include<math.h>

int main(){
	//Khai bao bien numDigits : so luong chu so ; tempNumber : bien tam
	int number,tempNumber,numDigits = 0,remainder;
	double sumPowers = 0;
	printf("Hay nhap so nguyen n :");
	scanf("%d",&number);
	int originalNumber;
	originalNumber = number;
	tempNumber = number;
	// Vong lap 1 la dem so 
	if(tempNumber == 0){
		numDigits = 1;
	}else{
		while(tempNumber != 0){
			tempNumber = tempNumber / 10;
			numDigits++;
		}
	}
	// Vong lap de tinh luy thua 
	tempNumber = number;
	while(tempNumber != 0){
		remainder = tempNumber % 10;
		sumPowers = sumPowers + pow(remainder,numDigits);
		tempNumber /= 10;
	}
	//Di so sanh gia tri ban dau 
	if(originalNumber == (int)sumPowers){
		printf("%d la so Armstrong number .\n",originalNumber);
	}else{
		printf("%d ko phai la so Armstrong number .\n",originalNumber);
	}
	return 0;
}
