#include <stdio.h>

int main() {
    float thuNhap, thueSuat, thue;

    // Nh?p thu nh?p
    printf("So Tien (trieu dong): ");
    scanf("%f", &thuNhap);

    // Ki?m tra tính h?p l?
    if (thuNhap < 0) {
        printf("Thu nhap khong hop le!\n");
        return 1;
    }

    // Xác d?nh thu? su?t
    if (thuNhap <= 5) {
        thueSuat = 5;
    } else if (thuNhap <= 10) {
        thueSuat = 10;
    } else {
        thueSuat = 15;
    }

    // Tính thu? ph?i dóng
    thue = thuNhap * (thueSuat / 100);

    // Xu?t k?t qu?
    printf("Thue thu nhap phai dong : %.2f trieu dong\n", thue);

    return 0;
}

