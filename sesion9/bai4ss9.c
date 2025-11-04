#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }

    int arr[n];
    int sum = 0;
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum += arr[i]; 
    }

 
    float average = (float)sum / n;

    printf("\nGia tri trung binh cua cac phan tu la: %.2f\n", average);

    return 0;
}

