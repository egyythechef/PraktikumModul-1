#include <stdio.h>

int main() {
    system("cls");

    char *pahlawan[] = {"Zilong", "Ling", "Baxia", "Wanwan", "Chang'e"};

    int jumlah_pahlawan = sizeof(pahlawan) / sizeof(pahlawan[0]);
    
    int jumlah_pasukan = 958730;
    int pasukan_per_pahlawan = jumlah_pasukan / jumlah_pahlawan;


    printf("Jumlah pasukan yang dibawa Yu Zhong = %d\n", jumlah_pasukan);
    printf("Jumlah pahlawan = %d\n", jumlah_pahlawan);
    printf("Jumlah pasukan yang harus dikalahkan setiap pahlawan adalah %d pasukan\n", pasukan_per_pahlawan);

    return 0;
}