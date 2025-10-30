#include <stdio.h>
int main() {
    int n, m, reverse = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    m = n;
    while (m != 0) {
        reverse = reverse * 10 + m % 10;
        m /= 10;
    }
    printf("So dao nguoc cua %d la: %d", n,reverse);
    return 0;
}

