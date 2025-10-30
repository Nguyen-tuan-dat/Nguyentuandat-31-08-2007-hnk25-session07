#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap mot so nguyen duong n: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Vui long nhap so nguyen duong!\n");    
    }
    int found = 0; 
    for (int a = 0; a <= cbrt(n); a++) {
        for (int b = 0; b <= cbrt(n); b++) {
            if (a*a*a + b*b*b == n) {
                printf("(%d, %d)\n", a, b);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("Khong co cap (a, b) nao thoa man a^3 + b^3 = %d\n", n);
    }

    return 0;
}
