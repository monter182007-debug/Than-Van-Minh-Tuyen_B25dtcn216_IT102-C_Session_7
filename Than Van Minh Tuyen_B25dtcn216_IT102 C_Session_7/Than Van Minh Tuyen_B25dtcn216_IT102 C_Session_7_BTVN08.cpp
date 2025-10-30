
//B1.Khai bao bien n,x count = 0;
//B2.Cho nguoi dung nhap vao gia tri n,x
//B3.Su dung vong lap do while de kiem tra x (0 - 9)
// dung while de tach tung chu so-> kiem tra so sanh chu so vua tim duoc voi x
// -> Neu chu so vua tim duoc == x -> tang count len 1
//B4. in ra ket qua

#include<stdio.h>

int main(){
	int n,x,count = 0;
	printf("Nhap vao 1 so n :");
	scanf("%d",&n);
	printf("Nhap vao 1 chu so x tu(0 -> 9) :");
	scanf("%d",&x);
	while(n > 0){
		int tmp = n%10;
		if(x ==tmp){
			count++;
			
		}	
		n/=10;
	}
	printf("Chu so %d xuat hien %d lan trong n!\n",x,count);
	return 0;
	
}
