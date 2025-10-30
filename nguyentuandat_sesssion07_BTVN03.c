#include <stdio.h>

int main(){
	int n , temp, reversed_number = 0;	
	printf("Nhap mot so nguyen duong : ") ;
	scanf("%d", &n);
	temp = n;
	while (temp > 0) {
	    reversed_number =reversed_number * 10 + temp % 10; 
	 	temp /= 10; 
	 }
    if (reversed_number == n){
      printf("%d la so doi xung.\n", n);	
	} else {
		printf("%d khong phai la so doi xung.\n", n);
	} 
   return 0;	  
}

