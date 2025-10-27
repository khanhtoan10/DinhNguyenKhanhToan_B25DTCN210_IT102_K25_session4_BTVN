#include <stdio.h>

int main() {
    int ngay, thang, nam;
    int hopLe = 0;

    printf("Nhap ngay: ");
    scanf("%d", &ngay);
    printf("Nhap thang: ");
    scanf("%d", &thang);
    printf("Nhap nam: ");
    scanf("%d", &nam);

    if (thang >= 1 && thang <= 12) {
        // Ki?m tra nãm nhu?n
        int namNhuan = (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);

        // Xác ð?nh s? ngày t?i ða c?a tháng
        int maxNgay;
        switch (thang) {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                maxNgay = 31;
                break;
            case 4: case 6: case 9: case 11:
                maxNgay = 30;
                break;
            case 2:
                maxNgay = namNhuan ? 29 : 28;
                break;
        }

        if (ngay >= 1 && ngay <= maxNgay) {
            hopLe = 1;
        }
    }

    if (hopLe) {
        printf("Ngay thang nam hop le\n");
    } else {
        printf("Ngay thang nam khong hop le\n");
    }

}

