#include <stdio.h>

int main() {
    int baris;
    
    printf("Masukkan jumlah baris segitiga Pascal: ");
    scanf("%d", &baris);
    
    if (baris < 1 || baris > 15) {
        printf("Maksimal 15 baris untuk menghindari overflow.\n");
        return 1;
    }
    
    printf("\nSegitiga Pascal:\n");
    
    for (int i = 0; i < baris; i++) {
        int angka = 1;
        for (int j = 0; j <= i; j++) {
            printf("%5d ", angka);
            angka = angka * (i - j) / (j + 1);
        }
        printf("\n");
    }
    
    return 0;
}