#include <stdio.h>
#include <string.h>

struct driver {
    char nama[50];
    int jumlahOrder;
    float totalPendapatan;
    float biayaOperasional;
    float pendapatanBersih;
    char kategori[20];
};

float hitungPendapatanBersih(float totalPendapatan, float biayaOperasional) {
    return totalPendapatan - biayaOperasional;
}

void kategoriPerforma(int jumlahOrder, char kategori[]) {
    if (jumlahOrder >= 20) {
        strcpy(kategori, "Sangat Aktif");
    } else if (jumlahOrder >= 10) {
        strcpy(kategori, "Aktif");
    } else {
        strcpy(kategori, "Kurang Aktif");
    }
}

float rataRataPendapatan(struct driver data[], int n) {
    int i;
    float total = 0;

    for (i = 0; i < n; i++) {
        total += data[i].pendapatanBersih;
    }

    return total / n;
}

void pendapatanMaxMin(struct driver data[], int n, float *max, float *min) {
    int i;
    *max = data[0].pendapatanBersih;
    *min = data[0].pendapatanBersih;

    for (i = 1; i < n; i++) {
        if (data[i].pendapatanBersih > *max) {
            *max = data[i].pendapatanBersih;
        }
        if (data[i].pendapatanBersih < *min) {
            *min = data[i].pendapatanBersih;
        }
    }
}

void totalKategoriDriver(struct driver data[], int n, int *sangatAktif, int *aktif, int *kurangAktif) {
    int i;
    *sangatAktif = 0;
    *aktif = 0;
    *kurangAktif = 0;

    for (i = 0; i < n; i++) {
        if (strcmp(data[i].kategori, "Sangat Aktif") == 0) {
            (*sangatAktif)++;
        } else if (strcmp(data[i].kategori, "Aktif") == 0) {
            (*aktif)++;
        } else {
            (*kurangAktif)++;
        }
    }
}

int main() {
    struct driver data[100];
    int n, i;
    float rata, max, min;
    int sangatAktif, aktif, kurangAktif;

    printf("=== Program Mnajemen Driver Ojol ===\n");
    printf("Jumlah driver = ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nDriver ke-%d\n", i + 1);
        printf("Nama driver        = ");
        scanf(" %[^\n]", data[i].nama);
        printf("Jumlah order       = ");
        scanf("%d", &data[i].jumlahOrder);
        printf("Total pendapatan   = ");
        scanf("%f", &data[i].totalPendapatan);
        printf("Biaya operasional  = ");
        scanf("%f", &data[i].biayaOperasional);

        data[i].pendapatanBersih = hitungPendapatanBersih(data[i].totalPendapatan, data[i].biayaOperasional);
        kategoriPerforma(data[i].jumlahOrder, data[i].kategori);
    }

    rata = rataRataPendapatan(data, n);
    pendapatanMaxMin(data, n, &max, &min);
    totalKategoriDriver(data, n, &sangatAktif, &aktif, &kurangAktif);

    printf("\n=== DATA DRIVER ===\n");
    for (i = 0; i < n; i++) {
        printf("%d. %s | Order: %d | Pendapatan Bersih: Rp %.2f | %s\n",
               i + 1, data[i].nama, data[i].jumlahOrder, data[i].pendapatanBersih, data[i].kategori);
    }

    printf("\n=== REKAP ===\n");
    printf("Rata-rata pendapatan bersih = Rp %.2f\n", rata);
    printf("Pendapatan maksimum         = Rp %.2f\n", max);
    printf("Pendapatan minimum          = Rp %.2f\n", min);
    printf("Total driver Sangat Aktif   = %d\n", sangatAktif);
    printf("Total driver Aktif          = %d\n", aktif);
    printf("Total driver Kurang Aktif   = %d\n", kurangAktif);

    return 0;
}