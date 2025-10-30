#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, sum = 0, digit;
    printf("Nhap so n: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0) {
        digit = temp % 10;                              
        sum += digit * digit * digit;                   
        temp /= 10;                                     

    if (sum == n) {            
    	printf("%d la so Armstrong.\n", n);
	} else {
		printf("%d khong phai so Armstrong.\n", n);
	}
    return 0;
}
