#include <stdio.h>
#include <math.h> 

int main() {
	int a = 15;
    int b = 4;
    int c = 9;
    double A;

    A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    printf("Voi a = %d, b = %d, c = %d \n", a, b, c);
    printf("Gia tri cua bieu thuc A = a^3 + b^2 + 2*c + sqrt(a + b - c) là: %.2f \n", A);

    return 0;

}
   
    
