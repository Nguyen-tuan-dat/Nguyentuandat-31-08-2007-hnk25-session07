#include <stdio.h>

int main() {
    int n, x;
    int count = 0; 

    printf("Nhap so n: ");
    scanf("%d", &n);

    printf("Nhap mot chu so x (0-9): ");
    scanf("%d", &x);

    int temp = n; 

    if (temp < 0) {
        temp = -temp;
    }

    while (temp > 0) {
        int digit = temp % 10; 
        if (digit == x) {
            count++; 
        }
        temp /= 10;
    }

    printf("Chu so %d xuat hien %d lan trong %d.\n", x, count, n);

    return 0;
}
