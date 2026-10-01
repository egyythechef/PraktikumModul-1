#include <stdio.h>
#include <math.h>

int main() {
    system("cls");
    int alas = 5;
    int tinggi = 12;

    float sisi_A = tinggi;
    float sisi_C = alas;
    float sisi_B = sqrt((alas * alas) + (tinggi * tinggi));
    float keliling = sisi_A + sisi_B + sisi_C;
    float luas = alas * tinggi / 2;

    printf("Diketahui :\n");
    printf("Alas = %d cm\n", alas);
    printf("Tinggi = %d cm\n\n", tinggi);

    printf("Jawab :\n");
    printf("Sisi A = %.0f cm\n", sisi_A);
    printf("Sisi B = %.0f cm\n", sisi_B);
    printf("Sisi C = %.0f cm\n", sisi_C);
    printf("Keliling = %.0f cm\n", keliling);
    printf("Luas = %.0f cm\n", luas);

    return 0;
}