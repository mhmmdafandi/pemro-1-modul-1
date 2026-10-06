#include <stdio.h>

int main() {
    int m1 = 4;
    int m2 = 5;
    int m3 = 7;
    int harga = 85000;

    int keliling = m1 + m2 + m3;
    int total_biaya = keliling * harga;

    printf("Diketahui :\n");
    printf("Panjang sisi segitiga berturut-turut adalah %d, %d, dan %d\n", m1, m2, m3);
    printf("Keliling Tanah Pak Dengklek adalah %d\n", keliling);
    printf("Harga tanah Per Meter adalah %d\n", harga);
    printf("Jawaban :\n");
    printf("Biaya yang diperlukan Pak Dengklek adalah : Rp %d\n", total_biaya);

    return 0;
}