#include <stdio.h>
int main(){
	int num[5]={3,7,39,8,25};
	int i,max,min;
	max = num[0];
	min = num[0];
	for (i=0;i<5;i++){
		if(num[i]>max){
			max = num[i];
		}
		if(num[i]<min){
			min = num[i];
		}
	}
	printf("So lon nhat trong mang la: %d\n",max);
	printf("So nho nhat trong mang la: %d\n",min);
	return 0;
	
}
