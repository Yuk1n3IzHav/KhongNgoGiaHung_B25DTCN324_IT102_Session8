#include <stdio.h>

int main() {
    int n, i;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n]; 

    for (i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu thu %d (la so le): ", i);
            scanf("%d", &arr[i]);

            if (arr[i] % 2 == 0) {
                printf("Gia tri vua nhap la so chan, vui long nhap lai!\n");
            }
        } while (arr[i] % 2 == 0); 
    }

    printf("\nMang cac so le vua nhap la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
