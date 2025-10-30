#include <stdio.h>
int main() {
    int n, m, reverse = 0;
    printf("Nhap mot so nguyen duong: ");
    scanf("%d", &n);
    if(n<0) {
    	printf("Loi:nhap so lon hon 0!");
    	return 0;
	}
    m = n;
    while (m > 0) {
        reverse = reverse * 10 + m % 10;
        m /= 10;
    }
    if (reverse == n)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai so doi xung.\n", n);
    return 0;
}

