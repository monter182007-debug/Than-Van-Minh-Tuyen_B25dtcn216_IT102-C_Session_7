#include<stdio.h>

int main(){
	//B1.Khai bao bien n
	int n;
	//B2.Cho nguoi dung nhap vao gia tri n
	printf("Nhap vao so nguyen duong n :");
	scanf("%d",&n);
	//B3.Liet ke cac cap so nguyen ko am thoa man yeu cau a ,b>= 0 && a^3 + b^3 = n
	  // dung vong lap for
	for(int a = 0; a*a*a <= n ; a++){
		for(int b = 0 ; b*b*b <= n; b++){
			if((a*a*a) + (b*b*b) == n){
				printf("(%d,%d) \n",a,b);
			}
		}
	}
	return 0; 
}
