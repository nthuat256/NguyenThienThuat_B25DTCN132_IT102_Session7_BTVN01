#include <stdio.h>
#include <math.h>
int main() {
    int n, m, soChuSo = 0;
    int tong = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    m = n;
    while (m > 0) {
        soChuSo++;
        m /= 10;
    }
    m = n;
    while (m > 0) {
        int d = m % 10;
        tong += pow(d, soChuSo);
        m /= 10;
    }
    if (tong == n)
        printf("%d la so Armstrong.\n", n);
    else
        printf("%d khong phai so Armstrong.\n", n);
    return 0;
}

