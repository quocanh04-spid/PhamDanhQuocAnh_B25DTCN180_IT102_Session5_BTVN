#include <stdio.h>

int main() {
    int tuoi;
    float giaVeCoBan = 20000;
    float soTienPhaiTra;

    // Nh?p tu?i
    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);

    // Ki?m tra tu?i h?p l?
    if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le\n");
        return 1; // k?t thúc chuong trình n?u sai
    }

    // Tính ti?n vé theo d? tu?i
    if (tuoi < 6) {
        soTienPhaiTra = 0;
    } else if (tuoi <= 18) {
        soTienPhaiTra = giaVeCoBan * 0.5;
    } else if (tuoi <= 60) {
        soTienPhaiTra = giaVeCoBan;
    } else { // trên 60 tu?i
        soTienPhaiTra = giaVeCoBan * 0.7;
    }

    // In k?t qu?
    printf("So tien ve: %.0f VND\n", soTienPhaiTra);

    return 0;
}

