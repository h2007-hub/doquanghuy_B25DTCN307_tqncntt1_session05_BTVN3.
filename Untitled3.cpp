#include <stdio.h>

int main() {
    int tuoi;
    int gia_co_ban = 20000;
    float tien_ve;

    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);

    if (tuoi < 0) {
        printf("Tuoi khong hop le\n");
    } 
    else if (tuoi < 6) {
        tien_ve = 0;
        printf("So tien ve: %.0f VND\n", tien_ve);
    } 
    else if (tuoi <= 18) {
        tien_ve = gia_co_ban * 0.5;
        printf("So tien ve: %.0f VND\n", tien_ve);
    } 
    else if (tuoi <= 60) {
        tien_ve = gia_co_ban * 1.0;
        printf("So tien ve: %.0f VND\n", tien_ve);
    } 
    else {
        tien_ve = gia_co_ban * 0.7;
        printf("So tien ve: %.0f VND\n", tien_ve);
    }

    return 0;
}

