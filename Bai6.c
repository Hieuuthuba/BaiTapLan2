#include<stdio.h>
int main(){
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
    return 0;
    
}