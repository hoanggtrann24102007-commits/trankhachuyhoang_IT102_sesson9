#include <stdio.h>

int main() {
    int n, i, x, found = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n]; 

    
    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

  
    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);


    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("Gia tri %d xuat hien tai vi tri %d\n", x, i);
            flag = 1;
        }
    }
    if (!flag) {
        printf("Gia tri %d khong xuat hien trong mang.\n", x);
    }

    return 0;
}

