#include <stdio.h>
int main(){
	
    int a = 21;
    int b = 5;
    int c = 28;
    int d = 10;
    int A;

    A = a * b - 2 * c + 3 * (a - d);
    
    printf("Voi cac gia tri:\n");
    printf("a = %d \n", a);
    printf("b = %d\n", b);
    printf("c = %d \n", c);
    printf("d = %d \n", d);

    printf("Giá tra cua bieu thuc A = a*b - 2*c + 3*(a-d) là: %d \n", A);

    return 0; 
}
