#include<stdio.h>
#include<math.h>
int main(){
    int a, b;
    double x, y, S;

    printf("Nhập số nguyên a = ");
    scanf("%d", &a);
    printf("Nhập số nguyên b = ");
    scanf("%d", &b);
    printf("Nhập số thực x = ");
    scanf("%lf", &x);
    printf("Nhập số thực y = ");
    scanf("%lf", &y);
    S = 5*cos(3*x+2) - log(x*x+2) + sqrt(a*a + b*b) - (abs(x-y) / (pow(a, 6) + 1)); 
    printf("Kết quả của S = %lf\n", S);
    return 0;
}