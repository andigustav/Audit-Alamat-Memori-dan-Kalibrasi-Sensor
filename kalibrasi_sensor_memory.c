#include <stdio.h>

int main() {
    int sensor[6];
    int *ptr = &sensor[0];   // Inisialisasi pointer ke elemen pertama
    int i;

    // Input 6 nilai sensor memakai alamat (ptr + i)
    printf("=== Input Data 6 Sensor Tegangan ===\n");
    for (i = 0; i < 6; i++) {
        printf("Masukkan nilai sensor ke-%d: ", i + 1);
        scanf("%d", (ptr + i));
    }

    // Kalibrasi offset +5 memakai pointer arithmetic
    for (i = 0; i < 6; i++) {
        *(ptr + i) += 5;
    }

    // Audit output: indeks, alamat memori, nilai terkalibrasi
    printf("\n=== Hasil Audit Memori & Kalibrasi ===\n");
    printf("%-8s %-22s %-s\n", "Indeks", "Alamat Memori", "Nilai Terkalibrasi");
    for (i = 0; i < 6; i++) {
        printf("%-8d %-22p %d\n", i, (void *)(ptr + i), *(ptr + i));
    }

    return 0;
}