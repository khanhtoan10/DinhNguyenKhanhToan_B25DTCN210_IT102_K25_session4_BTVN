#include <stdio.h>

int main() {
    int a, b, c, temp;

    // Nh?p 3 s? nguyên t? ngý?i dùng
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    printf("Nhap c: ");
    scanf("%d", &c);

    // S?p x?p theo th? t? tãng d?n b?ng cách hoán ð?i
    if (a > b) {
        temp = a; a = b; b = temp;
    }
    if (a > c) {
        temp = a; a = c; c = temp;
    }
    if (b > c) {
        temp = b; b = c; c = temp;
    }

    // In k?t qu?
    printf("Thu tu tang dan: %d %d %d\n", a, b, c);

}

