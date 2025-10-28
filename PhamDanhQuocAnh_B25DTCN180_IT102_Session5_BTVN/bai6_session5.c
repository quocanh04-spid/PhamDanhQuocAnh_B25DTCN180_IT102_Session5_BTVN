#include <stdio.h>

int main() {
    float a, b, kq;
    char op;

    // Nh?p d? li?u
    printf("Nhap so a: ");
    scanf("%f", &a);

    printf("Nhap so b: ");
    scanf("%f", &b);

    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op); // thêm d?u cách tru?c %c d? b? qua ký t? Enter còn sót

    // X? lý theo toán t?
    switch (op) {
        case '+':
            kq = a + b;
            printf("Ket qua: %.2f + %.2f = %.2f\n", a, b, kq);
            break;
        case '-':
            kq = a - b;
            printf("Ket qua: %.2f - %.2f = %.2f\n", a, b, kq);
            break;
        case '*':
            kq = a * b;
            printf("Ket qua: %.2f * %.2f = %.2f\n", a, b, kq);
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0.\n");
            } else {
                kq = a / b;
                printf("Ket qua: %.2f / %.2f = %.2f\n", a, b, kq);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le.\n");
            break;
    }

    return 0;
}

