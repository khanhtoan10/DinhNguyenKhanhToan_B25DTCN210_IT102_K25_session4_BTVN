#include <stdio.h>

int main() {
    int chiSoCu, chiSoMoi, soDien;
    int tienDien = 0;

    printf("Nhap chi so cu (dau thang): ");
    scanf("%d", &chiSoCu);
    printf("Nhap chi so moi (cuoi thang): ");
    scanf("%d", &chiSoMoi);

    soDien = chiSoMoi - chiSoCu;

    if (soDien < 0) {
        printf("Chi so moi phai lon hon chi so cu.\n");
        return 1;
    }

    int remaining = soDien;

    if (remaining > 0) {
        int bac1 = remaining > 50 ? 50 : remaining;
        tienDien += bac1 * 1806;
        remaining -= bac1;
    }
    if (remaining > 0) {
        int bac2 = remaining > 50 ? 50 : remaining;
        tienDien += bac2 * 1866;
        remaining -= bac2;
    }
    if (remaining > 0) {
        int bac3 = remaining > 100 ? 100 : remaining;
        tienDien += bac3 * 2167;
        remaining -= bac3;
    }
    if (remaining > 0) {
        int bac4 = remaining > 100 ? 100 : remaining;
        tienDien += bac4 * 2729;
        remaining -= bac4;
    }
    if (remaining > 0) {
        int bac5 = remaining > 100 ? 100 : remaining;
        tienDien += bac5 * 3050;
        remaining -= bac5;
    }
    if (remaining > 0) {
        tienDien += remaining * 3151;
    }

    printf("So dien tieu thu: %d kWh\n", soDien);
    printf("Tien dien phai tra: %d VND\n", tienDien);

}

