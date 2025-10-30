#include <stdio.h>
int main() {
    int n, x;
    int m, count = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    printf("Nhap mot chu so x (0-9): ");
    scanf("%d", &x);
    if (x < 0 || x > 9) {
        printf("Nhap x phai la mot chu so tu 0 den 9.\n");
        return 0;
    }
    m = n;
    if (m < 0) m = -m;
    if (m == 0 && x == 0) {
        count = 1;
    } else {
        while (m > 0) {
            int d = m % 10;
            if (d == x) count++;
            m /= 10;
        }
    }
    printf("Chu so %d xuat hien %d lan trong %d\n", x, count, n);
    return 0;
}

