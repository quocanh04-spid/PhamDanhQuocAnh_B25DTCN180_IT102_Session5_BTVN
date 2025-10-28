#include <stdio.h>

int main() {
    float diem;

    // Nh?p di?m trung bình
    printf("Nhap Diem: ");
    scanf("%f", &diem);

    // Ki?m tra h?p l?
    if (diem < 0 || diem > 10) {
        printf("Diem khong hop le!\n");
        return 1; // k?t thúc chuong trình n?u nh?p sai
    }

    // X?p lo?i h?c l?c
    if (diem >= 8) {
        printf("Hoc luc gioi\n");
    } else if (diem >= 6.5) {
        printf("Hoc luc kha\n");
    } else if (diem >= 5) {
        printf("Hoc luc trung binh\n");
    } else {
        printf("Hoc luc yeu\n");
    }

    return 0;
}

