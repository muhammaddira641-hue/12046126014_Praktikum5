#include <stdio.h>

// Prototipe fungsi dengan parameter pointer (pass by reference)
void tukar(int *a, int *b);

int main() {
    int angka_a, angka_b;

    printf("=== PROGRAM TUKAR NILAI ===\n");
    printf("Masukan angka A : ");
    scanf("%d", &angka_a);
    printf("Masukan angka B : ");
    scanf("%d", &angka_b);

    printf("\nSebelum tukar: A = %d, B = %d\n", angka_a, angka_b);

    // Pass by reference - kirim ALAMAT variabel, bukan nilainya
    tukar(&angka_a, &angka_b);

    printf("Setelah tukar : A %d, B = %d\n", angka_a, angka_b);
    return 0;
}

void tukar(int *a, int *b) {
    int temp;
    temp = *a; // simpan nilai di alamat a ke temp
    *a = *b;   // isi alamat a dengan nilai di alamat b
    *b = temp; // isi alamat b dengan nilai temp
}
