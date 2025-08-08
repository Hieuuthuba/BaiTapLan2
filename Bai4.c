#include<stdio.h>
int main(){
    float diem;
    printf("Nhập điểm tổng kết của học sinh: ");
    scanf("%f", &diem);
    if(diem >= 8.5){
        printf("Học sinh đạt loại A\n");
    }else if(diem >= 7.00 && diem < 8.5){
        printf("Học sinh đạt loại B\n");
    }else if(diem >= 5.5 && diem < 7.00){
        printf("Học sinh đạt loại C\n");
    }else if(diem >= 4.00 && diem < 5.5){
        printf("Học sinh đạt loại D\n");
    }else{
        printf("Học sinh đạt loại F\n");
    }
    return 0;
}