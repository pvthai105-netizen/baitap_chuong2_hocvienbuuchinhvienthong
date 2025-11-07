#include<stdio.h>

int main(){
	int i,n;
	int sumOdd=0; 
	printf("nhap so luong phan tu trong day:");
	scanf("%d",&n);
	int number[n];
	printf("nhap cac so:");
	for(i=0;i<n;i++){
		scanf("%d",&number[i]); 
	} 
	for(i=0;i<n;i++){
		if(number[i]%2!=0){
			sumOdd+=number[i]; 
		} 
	}
	printf("tong cac so le trong day la:%d\n",sumOdd); 
} 
