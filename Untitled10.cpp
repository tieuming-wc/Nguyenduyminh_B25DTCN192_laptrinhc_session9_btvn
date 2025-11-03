#include <stdio.h>

int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);

    int count[n];

    for (int i = 0; i < n; i++) {
        count[i] = 0;
        for (int j = 0; j < n; j++) {
            if (a[i] == a[j])
                count[i]++;
        }
    }

    int maxCount = count[0];
    for (int i = 1; i < n; i++) {
        if (count[i] > maxCount)
            maxCount = count[i];
    }

    printf("Cac phan tu xuat hien nhieu nhat la: ");
    int printed[100] = {0};  

    for (int i = 0; i < n; i++) {
        int daIn = 0;
        for (int k = 0; k < i; k++) {
            if (a[i] == a[k]) {
                daIn = 1;
                break;
            }
        }
        if (!daIn && count[i] == maxCount) {
            printf("%d ", a[i]);
        }
    }

    printf("\n");
    return 0;
}

