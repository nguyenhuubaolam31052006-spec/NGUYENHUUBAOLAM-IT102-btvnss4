#include<stdio.h>
int main(){
	int a;
	printf("Nhap vao so nguyen :");
	scanf("%d",&a);
	if (a<0){
		printf("So vua nhap la so am");
	} else if (a>0) {
		printf("So vua nhap la so duong");
	} else {
		printf("Khong phai so duong cung khong phai am");
	}
	return 0;
}
