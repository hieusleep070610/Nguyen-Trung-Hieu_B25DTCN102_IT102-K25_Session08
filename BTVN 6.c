#include <stdio.h>
int main(){
	int num[5]={2,5,23,72,46};
	int i;
	printf("Mang ban dau:\n ");
    for (i = 0; i < 5; i++) {
        printf("%d\t ", num[i]);
    }
	for (i=0;i<5;i++){
		if(num[i]%2==0){
			num[i] += 3;
		}else{
			num[i]+= 2;
		}
	}
	printf("\nCac phan tu cua mang moi la:\n");
	for (i=0;i<5;i++){
		printf("%d\t",num[i]);
	}
	return 0;
}
