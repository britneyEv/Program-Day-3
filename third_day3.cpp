#include <stdio.h>
#include <string.h>

struct wisatawan {
    char nama[50];
    char negara[30];
    int lamaTour;
    float biayaPerHari;
    float totalBiaya;
    char kategori[20];
};

float hitungTotalBiaya(int lamaTour, float biayaPerHari) {
    return lamaTour * biayaPerHari;
}

void kategoriLamaTour(int lamaTour, char kategori[]) {
    if (lamaTour <= 3) {
        strcpy(kategori, "Singkat");
    } else if (lamaTour <= 7) {
        strcpy(kategori, "Cukup lama");
    } else {
        strcpy(kategori, "Lama");
    }
}

float rataRataBiaya(struct wisatawan data[], int n) {
    int i;
    float total = 0;

    for (i = 0; i < n; i++) {
        total += data[i].totalBiaya;
    }

    return total / n;
}

void biayaMaxMin(struct wisatawan data[], int n, float *max, float *min) {
    int i;
    *max = data[0].totalBiaya;
    *min = data[0].totalBiaya;

    for (i = 1; i < n; i++) {
        if (data[i].totalBiaya > *max) {
            *max = data[i].totalBiaya;
        }
        if (data[i].totalBiaya < *min) {
            *min = data[i].totalBiaya;
        }
    }
}

void totalKategoriWisatawan(struct wisatawan data[], int n, int *singkat, int *sedang, int *lama) {
    int i;
    *singkat = 0;
    *sedang = 0;
    *lama = 0;

    for (i = 0; i < n; i++) {
        if (strcmp(data[i].kategori, "Singkat") == 0) {
            (*singkat)++;
        } else if (strcmp(data[i].kategori, "Sedang") == 0) {
            (*sedang)++;
        } else {
            (*lama)++;
        }
    }
}

void sortingLamaTour(struct wisatawan data[], int n) {
    int i, j;
    struct wisatawan temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (data[j].lamaTour > data[j + 1].lamaTour) {
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }
}

int main() {
    struct wisatawan data[100];
    int n, i;
    float rata, max, min;
    int singkat, sedang, lama;

    printf("=== Program Mnajaemen Tourist ===\n");
    printf("Jumlah wisatawan = ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("\nWisatawan ke-%d\n", i + 1);
        printf("Nama           = ");
        scanf(" %[^\n]", data[i].nama);
        printf("Negara         = ");
        scanf(" %[^\n]", data[i].negara);
        printf("Lama tour      = ");
        scanf("%d", &data[i].lamaTour);
        printf("Biaya per hari = ");
        scanf("%f", &data[i].biayaPerHari);

        data[i].totalBiaya = hitungTotalBiaya(data[i].lamaTour, data[i].biayaPerHari);
        kategoriLamaTour(data[i].lamaTour, data[i].kategori);
    }

    sortingLamaTour(data, n);
    rata = rataRataBiaya(data, n);
    biayaMaxMin(data, n, &max, &min);
    totalKategoriWisatawan(data, n, &singkat, &sedang, &lama);

    printf("\n=== DATA WISATAWAN ===\n");
    for (i = 0; i < n; i++) {
        printf("%d. %s | %s | %d hari | Rp %.2f | Total: Rp %.2f | %s\n",
               i + 1, data[i].nama, data[i].negara, data[i].lamaTour,
               data[i].biayaPerHari, data[i].totalBiaya, data[i].kategori);
    }

    printf("\n=== REKAP ===\n");
    printf("Rata-rata total biaya   = Rp %.2f\n", rata);
    printf("Biaya maksimum          = Rp %.2f\n", max);
    printf("Biaya minimum           = Rp %.2f\n", min);
    printf("Total wisatawan Singkat = %d\n", singkat);
    printf("Total wisatawan Sedang  = %d\n", sedang);
    printf("Total wisatawan Lama    = %d\n", lama);

    return 0;
}