#include <stdio.h>

int main() {
    int n, dem = 0;
    float tong = 0;
    do {
        printf("Nhap so (0 de dung): ");
        scanf("%d", &n);
        if (n != 0) {
            tong += n;
            dem++;
        }
    } while (n != 0);

    if (dem > 0)
        printf("Tong: %.0f\nTrung binh: %.1f", tong, tong / dem);
    else
        printf("Khong co so nao!");

    return 0;
}
