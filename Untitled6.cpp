#include <stdio.h>

int main() {
    int n, x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);

    int tim_thay = 0;
    printf("\nGia tri %d xuat hien o vi tri: ", x);
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d ", i);
            tim_thay = 1;
        }
    }

    if (!tim_thay)
        printf("\nKhong tim thay gia tri %d trong mang.\n", x);
    else
        printf("\n");

    return 0;
}

