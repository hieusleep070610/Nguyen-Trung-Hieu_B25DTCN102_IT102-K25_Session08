#include <stdio.h>
int main(){
	int i,n;
	printf("Nhap so phan tu:");
	scanf("%d",&n);
	int num[n];
	for(i=0;i<n;i++){
		printf("Nhap phan thu %d:",i + 1);
		scanf("%d",&num[i]);
    }
	printf("Cac phan tu trong mang la\n");
	for(i=0;i<n;i++){
		printf("%d\t",num[i]);	
	}
	return 0;
}
