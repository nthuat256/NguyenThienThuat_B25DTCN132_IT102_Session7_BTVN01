#include <stdio.h>
int main() {
    int n, a, b;
    int found = 0;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Vui long nhap so nguyen duong!\n");
        return 0;
    }
    printf("Cac cap (a, b) thoa man a^3 + b^3 = %d la:\n", n);
    for (a = 0; a * a * a <= n; a++) {
        for (b = 0; b * b * b <= n; b++) {
            if (a * a * a + b * b * b == n) {
                printf("(%d, %d)\n", a, b);
                found = 1;
            }
        }
    }
    if (!found) {
    printf("Khong co cap (a, b) nao thoa man.\n");
}
    return 0;
}

