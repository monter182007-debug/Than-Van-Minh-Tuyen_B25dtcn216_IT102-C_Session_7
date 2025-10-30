//B1.Khai bao 2 bien a,b
//B2.Cho nguoi dung nhap vao 2 gia tri a,b 
//B3.Duyet tu a den b bang cach su dung vong lap for i = a, i<= b ; i++
                //moi lan lap kiem tra i co p so nto ko
                // tao isPrime = 1;
				//-> (for) voi j=2 ; j< =sqrt(i); j++
                     //-> kiem tra new i % j == 0 -> cho isPrime = 0 va break
                	 // -> kiem tra isPrime == 1 -> in ra i 
                	 
#include<stdio.h>
#include<math.h>
int main(){
	int a , b,i,j;
		do{
		printf("Hay nhap vao so nguyen a :");
		scanf("%d",&a);
		printf("Hay nhap vap so nguyen b :");
		scanf("%d",&b);
		}while(a > b);
		printf("Cac so nguyen to nam trong khoang %d-> %d :",a,b);
	for(i = a ; i <= b ; i++){
		if(i == 1){
			continue;
		}else if(i == 2){
			printf("%d ",i);
			continue;
		}
		int isPrime = 1;
		for(j = 2; j < i;j++ ){
			if(i % j == 0){
				isPrime = 0;
				break;
			}
		}
		if(isPrime == 1){
			printf("%d ",i);
		}
	}
	return 0;
}
