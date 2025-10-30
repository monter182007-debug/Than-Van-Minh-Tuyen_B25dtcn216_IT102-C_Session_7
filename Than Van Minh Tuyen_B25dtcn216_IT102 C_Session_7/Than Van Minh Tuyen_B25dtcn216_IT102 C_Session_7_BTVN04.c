#include<stdio.h>

int main(){
	int rows, colums, i , j;
	printf("Hay nhap vao chieu dai cua hinh chu nhat :");
	scanf("%d",&rows);
	printf("Hay nhap vao chieu rong cua hinh chu nhat :");
	scanf("%d",&colums);
	for(i = 0; i < rows ; i++){
		for(j = 0 ; j < colums ; j++){
			printf("*");
		}
		printf("\n");
	}	
	return 0;
}

