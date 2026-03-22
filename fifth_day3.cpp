#include <stdio.h>

int main() {
    char namaUsaha[50];
    float modalAwal, biayaOperasional, pendapatan;
    float totalPengeluaran, labaRugi;

    printf("===== Program Analisis Laba Rugi Usaha =====\n");

    printf("Masukkan nama usaha = ");
    scanf(" %[^\n]", namaUsaha);

    printf("Masukkan modal awal = ");
    scanf("%f", &modalAwal);

    printf("Masukkan biaya operasional = ");
    scanf("%f", &biayaOperasional);

    printf("Masukkan total pendapatan = ");
    scanf("%f", &pendapatan);

    totalPengeluaran = modalAwal + biayaOperasional;
    labaRugi = pendapatan - totalPengeluaran;

    printf("\n===== Hasil Analisis Usaha =====\n");
    printf("Nama usaha          : %s\n", namaUsaha);
    printf("Total pengeluaran   : Rp %.2f\n", totalPengeluaran);
    printf("Total pendapatan    : Rp %.2f\n", pendapatan);
    printf("Laba / Rugi         : Rp %.2f\n", labaRugi);

    if (labaRugi > 0) {
        printf("Status usaha        : UNTUNG\n");
    } 
    else if (labaRugi < 0) {
        printf("Status usaha        : RUGI\n");
    } 
    else {
        printf("Status usaha        : IMPAS\n");
    }

    return 0;
}