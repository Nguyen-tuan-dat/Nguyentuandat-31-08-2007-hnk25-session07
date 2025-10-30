#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    if (a > b) {    
        int temp = a;
        a = b;
        b = temp;
    }
    printf("Cac so nguyen to trong khoang [%d, %d] la: ", a, b);
    for (int i = a; i <= b; i++) {
        if (i < 2) continue;

        int isPrime = 1; 
        for (int j = 2; j <= sqrt(i); j++) {            
            if (i % j == 0) {
                isPrime = 0; 
                break;
            }
        }
        if (isPrime == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");
    
    return 0;
}
