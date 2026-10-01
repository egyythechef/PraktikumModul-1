#include<stdio.h>

int main(){
    system("cls");
    int a, b, diskon1, diskon2;
    a = 400000;
    b = 350000;
    diskon1 = a - a * 13 / 100;
    diskon2 = b - b * 21 / 100;

    printf("Harga sepatu A adalah %d\n", a);
    printf("Harga sepatu B adalah %d\n", b);
    printf("Sepatu A mendapat diskon 13%% sehingga harganya menjadi %d\n", diskon1);
    printf("Sepatu B mendapat diskon 21%% sehingga harganya menjadi %d\n", diskon2);

    return 0;
}