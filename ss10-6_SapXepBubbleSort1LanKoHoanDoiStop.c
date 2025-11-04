#include <stdio.h>

int main(){
	int a[5] = {5,1,4,2,8};
	int i;
	for(i=0; i<5; i++){
		printf("%d ", a[i]);
	}
	
	int n = sizeof(a)/sizeof(a[0]);
	int temp;
	for(i=0; i<n; i++){
		for(int j=0; j<n-1-i; j++){
			if(a[j]>a[j+1]){
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
		break;
	}
	printf("\nMang sau khi sap xep theo thu tu tang dan: ");
	for(i=0; i<n; i++){
		printf("%d ", a[i]);
	}
	
	return 0;
}

