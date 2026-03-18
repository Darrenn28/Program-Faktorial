#include <stdio.h>

int faktorial(int n) {
    int hasil = 1;
    for (int i = 1; i <= n; i++) {
        hasil *= i;
    }
    return hasil;
}

int main() {
    int angka;

    printf("Masukkan angka: ");
    scanf("%d", &angka);

    printf("Faktorial = %d\n", faktorial(angka));

    return 0;
}