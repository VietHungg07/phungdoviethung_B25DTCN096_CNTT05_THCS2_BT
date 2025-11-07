#include <stdio.h>

int main() {
    int n, i, a[100], sum = 0;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
        if (a[i] % 2 != 0)
            sum += a[i];
    }

    printf("Tong cac so le la: %d", sum);
    return 0;
}
