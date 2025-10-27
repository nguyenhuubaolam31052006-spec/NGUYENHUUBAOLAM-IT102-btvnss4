#include<stdio.h>
int main(){
	int a;
	printf("Nhap mot so nguyen :");
	scanf("%d",&a);
	if(a%2==0){
		printf("So vua nhap la so chan");
	}else{
		printf("So vua nhap la so le");
	}
	return 0;
}
