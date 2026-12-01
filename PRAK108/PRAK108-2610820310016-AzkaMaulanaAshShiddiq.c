#include <stdio.h>
#include <stdlib.h>

int main() {
    system("cls");
    int putaran = 5, jarak = 14;
    double phi = 3.14;
    double r = jarak / (2 * phi * putaran);

    printf("Diketahui :\n");
    printf("Pak Dengklek mengelilingi taman = %d Putaran\n", putaran);
    printf("Jarak tempuh Pak Dengklek = %d Kilometer\n", jarak);
    printf("Jawaban :\n");
    printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f Kilometer", r);

    return 0;
}