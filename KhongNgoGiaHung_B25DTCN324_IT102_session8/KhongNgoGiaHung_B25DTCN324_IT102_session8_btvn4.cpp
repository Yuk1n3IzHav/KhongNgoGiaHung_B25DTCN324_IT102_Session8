#include <stdio.h>
int main(){
	int element;
	int array[element];
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d",&element);
	printf("Nhap vao tung phan tu cua mang: ");
	for (int i = 0;i<element;i++){
		scanf("%d",&array[i]);
	}
	printf("Cac phan tu cua mang la ");
	for (int i = 0;i<element;i++){
		printf("%d ",array[i]);
	}
}
