#include<stdio.h>
#include<math.h>
int main(){
    printf(" Lựa chọn 1 số để thực hiện các yêu cầu sau:\n");
    printf("Bấm phím 1 để lựa chọn giải bài toán 1\n");
    printf("Bấm phím 2 để lựa chọn giải bài toán 2\n");
    printf("Bấm phím 3 để lựa chọn giải bài toán 3\n"); 
    printf("Bấm phím 4 để lựa chọn giải bài toán 4\n");
    printf("Bấm phím 5 để lựa chọn giải bài toán 5\n");
    printf("Bấm phím 6 để lựa chọn giải bài toán 6\n");
    printf("Bấm phím 0 để thoát khỏi ứng dụng\n");
    int choice;
    printf("Mời bạn chọn 1 số: ");
    scanf("%d", &choice);
    switch(choice){
        case 1:
            printf("Bạn đã chọn bài toán 1\n");
            int a1, b1;
            double x1, y1, S1;

            printf("Nhập số nguyên a1 = ");
            scanf("%d", &a1);
            printf("Nhập số nguyên b1 = ");
            scanf("%d", &b1);
            printf("Nhập số thực x1 = ");
            scanf("%lf", &x1);
            printf("Nhập số thực y1 = ");
            scanf("%lf", &y1);
            S1 = 5*cos(3*x1+2) - log(x1*x1+2) + sqrt(a1*a1 + b1*b1) - (abs(x1-y1) / (pow(a1, 6) + 1)); 
            printf("Kết quả của S1 = %lf\n", S1);
            break;
        case 2:
            printf("Bạn đã chọn bài toán 2\n");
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
            break;
        case 3:
            printf("Bạn đã chọn bài toán 3\n");
            int n3;
            int sum3 = 0;
            printf("Nhập số nguyên n có 6 chữ số: ");
            scanf("%d", &n3);
            while(n3 > 0){
                int digit = n3 % 10;
                sum3 += digit;
                n3 /= 10;
            }
            printf("Tổng các chữ số của n là: %d\n", sum3);
            break;
        case 4:
            printf("Bạn đã chọn bài toán 4\n");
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
            break;
        case 5:
            printf("Bạn đã chọn bài toán 5\n");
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
            break;
        case 6:
            printf("Bạn đã chọn bài toán 6\n");
            int choicee;
            printf("lựa chọn 1 số trong các yêu cầu sau:\n");
            printf("Chọn 1 để tính chu vi và diện tích HCN\n");
            printf("Chọn 2 để tính chu vi và diện tích tam giác\n");
            printf("Chọn 3 để tính diện tích hình tròn\n");
            printf("Chọn 4 để thoát khỏi chương trình\n");      
            printf("Mời bạn chọn một số: ");
            scanf("%d", &choicee);
            switch(choicee){
                case 1:
                    int a, b;
                    float chuvi, dientich;
                    printf("Nhập chiều dài HCN a = ");
                    scanf("%d", &a);
                    printf("Nhập chiều rộng HCN b = ");
                    scanf("%d", &b);
                    chuvi = (a + b) * 2;
                    dientich = a * b;
                    printf("Chu vi HCN = %.2f\n", chuvi);
                    printf("Diện tích HCN = %.2f\n", dientich);
                    break;
                case 2:
                    int m, n;
                    float cvtg, dttg;
                    printf("Nhập độ dài cạnh đáy m = ");
                    scanf("%d", &m);
                    printf("Nhập độ dài chiều cao n = ");
                    scanf("%d", &n);
                    cvtg = 3 * m; // Giả sử tam giác đều
                    dttg = (m * n) / 2;
                    printf("Chu vi tam giác = %.2f\n", cvtg);
                    printf("Diện tích tam giác = %.2f\n", dttg);
                    break;
                case 3:
                    int r; // r là bán kính hình tròn
                    float dtht;
                    printf("Nhập bán kính đường tròn r = ");
                    scanf("%d", &r);
                    dtht = 3,14 * r * r;
                    printf("Diện tích hình tròn = %.2f\n", dtht);
                    break;
                case 4:
                    printf("Bạn dã thoát khỏi chương trình của tôi\n");
                default:
                    printf("Cảm ơn bạn rất nhiều\n");
            }
    }
    return 0;

}