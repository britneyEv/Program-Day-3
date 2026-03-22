#include <stdio.h>

int main() {
    char jenisTernak[50];
    int jumlahTernak;
    float pakanPerEkor;
    float totalPakanHarian, totalPakanMingguan;
    float hargaPakanPerKg, totalBiaya;

    printf("===== Program Manajemen Pakan Ternak =====\n");

    printf("Masukkan jenis ternak = ");
    scanf(" %[^\n]", jenisTernak);

    printf("Masukkan jumlah ternak = ");
    scanf("%d", &jumlahTernak);

    printf("Masukkan kebutuhan pakan per ekor/hari = ");
    scanf("%f", &pakanPerEkor);

    printf("Masukkan harga pakan per kg = ");
    scanf("%f", &hargaPakanPerKg);

    totalPakanHarian = jumlahTernak * pakanPerEkor;
    totalPakanMingguan = totalPakanHarian * 7;
    totalBiaya = totalPakanMingguan * hargaPakanPerKg;

    printf("\n===== Hasil Manjemen Pakan Ternak =====\n");
    printf("Jenis ternak                 : %s\n", jenisTernak);
    printf("Jumlah ternak                : %d ekor\n", jumlahTernak);
    printf("Total pakan per hari         : %.2f kg\n", totalPakanHarian);
    printf("Total pakan per minggu       : %.2f kg\n", totalPakanMingguan);
    printf("Estimasi biaya pakan/minggu  : Rp %.2f\n", totalBiaya);

    return 0;
}