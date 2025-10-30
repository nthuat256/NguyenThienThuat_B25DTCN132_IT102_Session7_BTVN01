#include <stdio.h>
int main() {
    int m, n, i, j;
    printf("Nhap chieu rong: ");
    scanf("%d", &m);
    if (m <= 0) {
        printf("Loi: vui long nhap so nguyen duong!\n");
        return 0;
    }
    printf("Nhap chieu dai: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Loi: vui long nhap so nguyen duong!\n");
        return 0;
    }
    for (i = 1; i <= m; i++) {
        for (j = 1; j <= n; j++) {
            if (i == 1 || i == m || j == 1 || j == n)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}

