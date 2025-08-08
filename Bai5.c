#include<stdio.h>
int main(){
    int a, b, x;
    printf("Nhập a = ");
    scanf("%d", &a);
    printf("Nhập b = ");
    scanf("%d", &b);
    printf("Phương trình bậc nhất 1 ẩn có dạng là %dx + %d = 0\n", a, b);
    if(a != 0){
        printf("Phương trình có 1 nghiệm duy nhất x = %.2f\n", (float)-b/a);
    }else if(a == 0){
        if(b == 0){
            printf("Phương trình có vô số nghiệm\n");
        }else{
            printf("Phương trình vô nghiệm\n");
        }
    }
    return 0;
}
