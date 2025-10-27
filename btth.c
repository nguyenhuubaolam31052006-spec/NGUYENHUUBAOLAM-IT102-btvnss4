#include<stdio.h>
int main(){
	printf("Nhap thong tin \n");
	int nam_sinh;
	float diem_trung_binh;
	printf("nam_sinh = ");
	scanf("%d",&nam_sinh);
	printf("diem_trung_binh = ");
	scanf("%f",&diem_trung_binh);
	printf("Thong tin sinh vien :\n");
	if (nam_sinh < 1900 && nam_sinh>2025){
		printf("Nam sinh khong hop le");
	} else{
		if (2025 - nam_sinh < 18){
			printf("Sinh vien chua du 18 tuoi");
		}else{
			printf("Nam sinh : %d\n",nam_sinh );
			printf("Tuoi : %d\n",2025 - nam_sinh);
		}
	}
	if (diem_trung_binh < 5.0){
		printf("Hoc luc : Yeu \n");
	}else if (5.0 <= diem_trung_binh && diem_trung_binh <= 6.4 ){
		printf("Hoc luc : Trung binh \n");
	}else if (6.5 <= diem_trung_binh && diem_trung_binh <= 7.9 ){
		printf("Hoc luc : Kha \n");
	}else if (diem_trung_binh >= 8.0 ){
		printf("Hoc luc : Gioi \n");
    }
	return 0;
}
