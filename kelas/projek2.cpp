// projek quiz pembelajaran sederhana
#include <iostream>
#include <stdio.h>
#include <stdlib.h>


using namespace std;

int main() {

    system("cls");

    string nama;
    string nim;
    int menu;
    int skor = 0;
    char jawaban, kom;

    cout << "=== Program Quiz Pembelajaran ===\n";

    cout << "Nama : ";
    getline(cin, nama);

    cout << "Kom  : ";
    cin >> kom;

    cout << "NIM  : ";
    cin >> nim;

    cout << "Selamat datang " << nama << " Kom " << kom << " " << nim << endl;

    do {

        cout << "\n====== MENU ======\n";
        cout << "1. Mulai Quiz\n";
        cout << "2. Tentang Program\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu : ";
        cin >> menu;

        if (menu == 1) {

            skor = 0;

            cout << "\n=== Quiz Dimulai ===\n";

            cout << "\n1. Siapa presiden pertama Indonesia?\n";
            cout << "a. Soekarno\n";
            printf ("b. Soeharto\n");
            printf ("c. B.J Habibie\n");
            cout << "Jawaban : ";
            cin >> jawaban;

            if (jawaban == 'A' || jawaban == 'a') {
                printf("Jawaban benar!\n");
                skor += 20;
            } else {
                cout << "Jawaban salah\n";
            }

            cout << "\n2. Siapa penjajah terlama di Indonesia?\n";
            cout << "a. Jepang\n";
            printf ("b. Amerika\n");
            printf ("c. Belanda\n");
            cout << "Jawaban : ";
            cin >> jawaban;

            if (jawaban == 'C' || jawaban == 'c') {
                printf("Jawaban benar!\n");
                skor += 20;
            } else {
                cout << "Jawaban salah\n";
            }

            cout << "\n3. Berapa provinsi di Indonesia saat ini?\n";
            cout << "a. 34\n";
            cout << "b. 38\n";
            cout << "c. 36\n";
            printf("Jawaban : ");
            cin >> jawaban;

            if (jawaban == 'B' || jawaban == 'b') {
                printf("Jawaban benar!\n");
                skor += 20;
            } else {
                cout << "Jawaban salah\n";
            }

            cout << "\n4. Siapa bapak pembangunan Indonesia?\n";
            cout << "a. Soeharto\n";
            printf ("b. Soekarno\n");
            printf ("c. Jokowi\n");
            cout << "Jawaban : ";
            cin >> jawaban;

            if (jawaban == 'A' || jawaban == 'a') {
                printf("Jawaban benar\n");
                skor += 20;
            } else {
                cout << "Jawaban salah\n";
            }

            cout << "\n5. Kota apa yang disebut Paris van Sumatra?\n";
            printf  ("a. Makassar\n");
            printf ("b. Palembang\n");
            cout << "c. Medan\n";
            cout << "Jawaban : ";
            cin >> jawaban;

            if (jawaban == 'C' || jawaban == 'c') {
                printf("Jawaban benar\n");
                skor += 20;
            } else {
                cout << "Jawaban salah\n";
            }

            printf("\n======== HASIL QUIZ ========\n");
            cout << "Nama : " << nama << endl;
            printf("Skor : %d\n", skor);

            if (skor >= 80) {
                printf("Nilai A, selamat!\n");
            } 
            else if (skor >= 60) {
                cout << "Nilai B, bagus!\n";
            } 
            else if (skor >= 40) {
                printf("Nilai C, cukup!\n");
            } 
            else {
                cout << "Nilai D, coba lagi yaa, semangat!!\n";
            }

            printf("============================\n");

            system("pause");
            system("cls");
        }

        else if (menu == 2) {

            cout << "\n=== Tentang Program ===\n";
            printf  ("Program ini adalah quiz sederhana.\n");

            printf("- Pilih satu jawaban saja.\n");
            printf("- Quiz terdiri dari 5 soal.\n");
            printf("- Jawaban hanya a, b, atau c.\n");

            system("pause");
            system("cls");
        }

        else if (menu == 3) {
            cout << "Terima kasih sudah menggunakan program ini, sampai jumpa!\n";
        }

        else {
            cout << "Menu tidak valid, silakan pilih menu yang tersedia.\n";
        }

    } 
    while (menu != 3);

}