#include <stdio.h>
#include <math.h>
int main() {
	int a,b,i,kt,j;
	printf("nhap so nguyen a: ");
	scanf("%d",&a);
	printf("nhap so nguyen b: ");
	scanf("%d",&b);
printf("Cac so nguyen to trong khoang [%d, %d]:\n", a, b);
    for (i = a; i <= b; i++) {
        if (i < 2) 
		 continue; 
        kt = 1; 
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                kt = 0;
                break;
            }
        }
        if (kt == 1) 
            printf("%d ", i);
    }
    return 0;
}
