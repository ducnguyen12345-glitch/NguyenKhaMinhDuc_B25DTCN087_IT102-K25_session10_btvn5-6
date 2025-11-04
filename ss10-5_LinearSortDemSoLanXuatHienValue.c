#include <stdio.h>

int main(){
	int a[6] = {1,2,3,4,2,2};
	int i;
	printf("arr = ");
	for(i=0; i<6; i++){
		printf("%d ", a[i]);
	}
	int value=2;
	printf("\nvalue = %d", value);
	
	int n = sizeof(a)/sizeof(a[0]);
	int flag = -1, count=0;
	for(i=0; i<n; i++){
		if(a[i]==value){
			flag=i;
			count++;
		}
	}
	if(flag!=-1){
		printf("\nSo lan xuat hien cua gia tri trong mang la: %d", count);
	}else{
		printf("\nGia tri khong co trong mang!");
	}
	return 0;
}

