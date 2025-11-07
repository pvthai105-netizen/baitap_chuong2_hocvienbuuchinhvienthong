#include<stdio.h>
#include<stdlib.h> 
int main(){
	int i,j,n;
	int tong, hieu, tich;
	int choice; 
	do{
		printf("\n==========Menu============");
		printf("\n1.Tinh tong 2 so ");
		printf("\n2.Tinh hieu 2 so ");
		printf("\n3.Tinh tich 2 so ");
		printf("\n4.Thoat");
		printf("Vui long nhap lua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap vao so thu nhat:");
				scanf("%d",&i);
				printf("Nhap vao so thu hai:");
				scanf("%d", &j);
				tong=i+j;
				printf("Tong hai so la:%d",tong);
				break;
			case 2:
				printf("Nhap vao so thu nhat:");
				scanf("%d",&i);
				printf("Nhap vao so thu hai:");
				scanf("%d", &j);
				hieu=i-j;
				printf("Hieu hai so la:%d",hieu);
				break;
			case 3:
				printf("Nhap vao so thu nhat:");
				scanf("%d",&i);
				printf("Nhap vao so thu hai:");
				scanf("%d", &j);
				tich=i*j;
				printf("Tich hai so la:%d",tich);
				break;
			case 4:
				exit(0);
				break;
			default:
				printf("lua chon khong hop le !");
		}
		  
	}while(true) ;
	 
} 
