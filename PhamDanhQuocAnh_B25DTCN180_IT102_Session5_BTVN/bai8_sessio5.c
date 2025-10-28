#include <stdio.h>

int main() {
    float so_m3, tien = 0;

    // Nh?p s? m3 nu?c tiêu th?
    printf("Nhap so m3 nuoc tieu thu trong thang: ");
    scanf("%f", &so_m3);

    // Tính ti?n theo b?c luy ti?n
    if (so_m3 <= 0) {
        printf("So m3 khong hop le!\n");
        return 1;
    }

    if (so_m3 <= 10) {
        tien = so_m3 * 6000;
    } else if (so_m3 <= 20) {
        tien = 10 * 6000 + (so_m3 - 10) * 7000;
    } else if (so_m3 <= 30) {
        tien = 10 * 6000 + 10 * 7000 + (so_m3 - 20) * 8500;
    } else {
        tien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (so_m3 - 30) * 10000;
    }

    // Xu?t k?t qu?
    printf("\n--- KET QUA ---\n");
    printf("So nuoc tieu thu: %.2f m3\n", so_m3);
    printf("Tong tien phai tra: %.0f VND\n", tien);

    return 0;
}

