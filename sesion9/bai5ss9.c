#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    // Ki?m tra n h?p l?
    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int countEven = 0, countOdd = 0;

 
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0)
            countEven++;
        else
            countOdd++;
    }

    printf("\nSo luong so chan: %d\n", countEven);
    printf("So luong so le: %d\n", countOdd);


    printf("\nCac so chan la: ");
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0)
            printf("%d ", arr[i]);
    }

    // In danh sách s? l?
    printf("\nCac so le la:

