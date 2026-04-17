#include <iostream>
#include <stdio.h>
#include <stdlib.h>

using namespace std;

int main() {
    system("cls");

    char nama[50];
    int pilihan, waktu, target;
    int total = 0;
    int jumlah = 0;
    int riwayat[100];

    cout << "=== STUDY TIME TRACKER ===\n";

    printf("Masukkan nama: ");
    fgets(nama, sizeof(nama), stdin);

    cout << "Halo " << nama;
    printf("Target belajar harian (menit): ");
    scanf("%d", &target);

    printf("Semangat belajar hari ini!\n");

    do {

        printf("\n=== MENU ===\n");
        printf("1. Tambah waktu belajar\n");
        printf("2. Lihat total waktu belajar\n");
        printf("3. Lihat riwayat belajar\n");
        printf("4. Cek target belajar\n");
        printf("5. Reset data\n");
        printf("6. Keluar\n");

        printf("Pilih ingin melakukan apa: ");
        scanf("%d", &pilihan);

        switch (pilihan) {

        case 1:

            cout << "Masukkan waktu belajar (menit): ";
            cin >> waktu;

            if (waktu > 0) {

                total += waktu;

                riwayat[jumlah] = waktu;
                jumlah++;

                printf("Waktu belajar berhasil ditambahkan!\n");

            } else {

                printf("Input tidak valid!\n");

            }

        break;

        case 2:
        {
            int jam = total / 60;
            int menit = total % 60;

            printf("\n=== TOTAL BELAJAR ===\n");
            printf("Nama: %s", nama);
            printf("Total waktu: %d menit\n", total);

            cout << "Atau: " << jam << " jam " << menit << " menit\n";
        }
        break;

        case 3:

            printf("\n=== RIWAYAT BELAJAR ===\n");

            if (jumlah == 0) {

                printf("Belum ada data belajar\n");

            } else {

                for (int i = 0; i < jumlah; i++) {

                    printf("Sesi %d : %d menit\n", i + 1, riwayat[i]);

                }

            }

        break;

        case 4:

            printf("\n=== CEK TARGET ===\n");

            if (total >= target) {

                cout << "Selamat " << nama;
                printf("Target belajar sudah tercapai!\n");

            } else {

                printf("Target belum tercapai\n");
                printf("Sisa %d menit lagi\n", target - total);

            }

        break;

        case 5:

            total = 0;
            jumlah = 0;

            printf("Data berhasil direset!\n");

        break;

        case 6:

            printf("Terima kasih sudah menggunakan program ini\n");

        break;

        default:

            printf("Menu tidak tersedia\n");

        }

    } while (pilihan != 6);

    return 0;
}