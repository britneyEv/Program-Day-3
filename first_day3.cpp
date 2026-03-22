#include <stdio.h>

int main() {
    char nama[50];
    int jamKerja, jamLembur;
    float upahPerJam, upahLembur;
    float gajiPokok, gajiLembur, totalGaji;

    printf("===== Program Manajemen Gaji Karyawan =====\n");

    printf("Nama karyawan = ");
    scanf(" %[^\n]", nama);

    printf("Jumlah jam kerja = ");
    scanf("%d", &jamKerja);

    printf("Upah per jam = ");
    scanf("%f", &upahPerJam);

    printf("Jumlah jam lembur = ");
    scanf("%d", &jamLembur);

    printf("Upah lembur per jam = ");
    scanf("%f", &upahLembur);

    gajiPokok = jamKerja * upahPerJam;
    gajiLembur = jamLembur * upahLembur;
    totalGaji = gajiPokok + gajiLembur;

    printf("\n===== Hasil Perhitungan Gaji =====\n");
    printf("Nama karyawan       : %s\n", nama);
    printf("Gaji pokok          : Rp %.2f\n", gajiPokok);
    printf("Gaji lembur         : Rp %.2f\n", gajiLembur);
    printf("Total gaji          : Rp %.2f\n", totalGaji);

    return 0;
}