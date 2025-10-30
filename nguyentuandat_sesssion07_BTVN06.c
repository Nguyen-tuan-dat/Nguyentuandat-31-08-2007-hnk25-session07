#include <stdio.h>

int main() {
    int n, reversed_number = 0;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);
    int temp = n;  
    while (temp != 0) {
        int last_digit = temp % 10; 
        reversed_number = reversed_number * 10 + last_digit; 
        temp /= 10;           
    }
    printf("So dao nguoc cua %d la: %d\n", n, reversed_number);
    return 0;
}
