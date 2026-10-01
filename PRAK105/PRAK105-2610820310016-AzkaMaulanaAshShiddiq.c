#include<stdio.h>

int main(){
    system("cls");
    int a, b, x, y, jumlah;
    a = 9;
    b = 5;
    x = 8;
    y = 8;
    jumlah = (a % b) + (x % y);

    printf("Variabel a bernilai %d\n", a);
    printf("Variabel b bernilai %d\n", b);
    printf("Variabel c bernilai %d\n", x);
    printf("Variabel c bernilai %d\n", y);
    printf("Hasil dari a ditambah b dikali x dan dibagi y adalah %d", jumlah);
    
    return 0;
}