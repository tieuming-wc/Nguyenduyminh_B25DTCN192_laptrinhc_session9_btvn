#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    int tong = 0;

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
        tong += a[i];
    }

    float trung_binh = (float)tong / n;

    printf("\nGia tri trung binh cua cac phan tu la: %.2f\n", trung_binh);

    return 0;
}
