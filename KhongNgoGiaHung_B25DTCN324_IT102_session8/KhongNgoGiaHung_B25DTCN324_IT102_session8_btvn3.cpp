#include <stdio.h>
int main(){
	int integer[5];
	int count;
	printf("Nhap 5 so nguyen bat ky: ");
	for(int i = 0;i<5;i++){
		scanf("%d",&integer[i]);	
	}
	for (int i = 0;i<5;i++){
		if (integer[i]%2==0){
			printf("So %d la so chan\n",integer[i]);
			count++;
		}
	}
	if(count==0){
		printf("Mang nay khong co so chan");
	}
}
