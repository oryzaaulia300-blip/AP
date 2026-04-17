#include <iostream>
using namespace std;

#define max 5
#define min 1

int main() {
    char nama[15], hari[10];

    cout << "Masukkan nama anda : ";
    cin >> nama;

    cout << "Masukkan hari : ";
    cin >> hari;

    cout << nama << ", Selamat berhari " << hari << endl;

    cout << "Nilai tertinggi " << max;
    cout << "\nNilai terendah " << min;

    return 0;
}