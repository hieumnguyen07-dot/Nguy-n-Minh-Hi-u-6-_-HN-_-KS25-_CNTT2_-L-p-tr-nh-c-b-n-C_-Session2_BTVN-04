#include <stdio.h>

int main() {
    int chieuDai = 10;     // Khai bao bien chieu dai hinh chu nhat, gan gia tri 10
    int chieuRong = 5;     // Khai bao bien chieu rong hinh chu nhat, gan gia tri 5

    int chuVi = 2 * (chieuDai + chieuRong);   // Tinh chu vi hinh chu nhat
    int dienTich = chieuDai * chieuRong;      // Tinh dien tich hinh chu nhat

    // In ket qua ra man hinh
    printf("Chieu dai = %d\n", chieuDai);
    printf("Chieu rong = %d\n", chieuRong);
    printf("Chu vi = %d\n", chuVi);
    printf("Dien tich = %d\n", dienTich);

    return 0;
}
