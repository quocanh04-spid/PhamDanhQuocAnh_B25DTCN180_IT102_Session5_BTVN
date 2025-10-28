#include <stdio.h>

int main() {
    float heSoLuong;
    int ngayCong, chucVu;
    float phuCap, thuong = 0, luong;

    // Nh?p d? li?u
    printf("Nhap he so luong: ");
    scanf("%f", &heSoLuong);

    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &ngayCong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chucVu);

    // Xác d?nh ph? c?p theo ch?c v?
    switch (chucVu) {
        case 1:
            phuCap = 500000;
            break;
        case 2:
            phuCap = 1000000;
            break;
        case 3:
            phuCap = 2000000;
            break;
        default:
            printf("Chuc vu khong hop le!\n");
            return 1; // k?t thúc chuong trình n?u nh?p sai
    }

    // Tính thu?ng n?u s? ngày công > 26
    if (ngayCong > 26) {
        thuong = (ngayCong - 26) * 200000;
    }

    // Tính luong
    luong = ngayCong * 160000 * heSoLuong + phuCap + thuong;

    // Xu?t k?t qu?
    printf("\n--- Ket qua ---\n");
    printf("He so luong: %.2f\n", heSoLuong);
    printf("So ngay cong: %d\n", ngayCong);
    printf("Chuc vu: %d\n", chucVu);
    printf("Phu cap: %.0f VND\n", phuCap);
    printf("Thuong: %.0f VND\n", thuong);
    printf("Luong thang: %.0f VND\n", luong);

    return 0;
}

