#include <stdio.h>
int main (){
	int num[5] = {13,7,4,20,5};
	int i;
	printf("Cac so chan trong mang la:");
	for(i=0;i<5;i++){
		if(num[i] % 2 == 0){
			printf("%d\t",num[i]);
		}
	}
	return 0;
}
