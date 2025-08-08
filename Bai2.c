#include<stdio.h>
int main(){
    int x2, y2, z2;
    int min, max;
    printf("Nhập x2 = ");
    scanf("%d", &x2);
    printf("Nhập y2 = ");
    scanf("%d", &y2);  
    printf("Nhập z2 = ");
    scanf("%d", &z2); 
    min = max = x2;
    if(min > y2)
        min = y2;
    if(min > z2)
        min = z2;
    if(max < y2)
        max = y2;
    if(max < z2)
        max = z2;
    printf("Giá trị nhỏ nhất là: %d\n", min);
    printf("Giá trị lớn nhất là: %d\n", max);
    return 0;
}