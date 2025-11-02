#include <stdio.h>
int main(){
	int i,n;
	printf("Nhap so phan tu:");
	scanf("%d",&n);
	int num[n];
	for(i=0;i<n;i++){
		do{
			printf("Nhap so thu %d:",i+1);
			scanf("%d",&num[i]);
			if(num[i] % 2==0){
				printf("Vui long nhap lai so le\n");
			}
		}while(num[i] % 2 ==0);
		
	}
	printf("Cac so vua nhap vao mang la\n");
	for(i=0;i<n;i++){
		printf("%d\t",num[i]);
	}
}
