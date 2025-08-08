#include<stdio.h>
int main(){
    int n;
    int sum = 0;
    printf("Nhập số nguyên n có 6 chữ số: ");
    scanf("%d", &n);
    while(n > 0){
        int digit = n % 10;
        sum += digit;
        n /= 10;
    }
    printf("Tổng các chữ số của n là: %d\n", sum);
    return 0;

}