// #include <iostream>
// using namespace std;

// int main() {
//     int x;
//     for (x = 1; x <= 10; x++) {
//         cout << x << endl;
//     }
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     int awal, akhir;

//         cout << "Masukkan nilai awal  : ";
//         cin >> awal;
//         cout << "Masukkan nilai akhir : ";
//         cin >> akhir;

//         if (awal > akhir) {
//             cout << "Nilai awal tidak boleh lebih besar dari nilai akhir. Ulangi.\n\n";
//         }
    
//     for (int i = awal; i <= akhir; i += 2)
//         cout << i << endl;

//     return 0;
// }



// #include <stdio.h>
// #include <stdlib.h>


// int main() {
//     system("cls");
//     int x;

//     for (x = 1; x <= 1000000; x++) {
//         printf("%d\n", x);
//         x = (x * 10) - 1;
//     }

//     getchar();
//     return 0;
// }

// #include <stdio.h>
// #include <stdlib.h>

// int main() {
//     system("cls");
//     for (int x = 1; x <= 1000000; x *= 10)
//         printf("%d\n", x);
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     system("cls");
//     int bil,i;
//     float jumlah = 0;
//     cout << "input bilangan: ";
//     cin >> bil;
//     jumlah = 0;
//     for (i=1;i<=bil;i++)
//     {
//         jumlah = jumlah + (float)1 / (i +1);
//     }
//     cout.precision(3);
//     cout << "jumlah adalah "<< jumlah;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int x, y;

//     for (x = 1; x <= 5; x++) {
//         for (y = 5; y >= 1; y--) {
//             cout << 1 << y;
//         }
//         cout << endl;
//     }

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int i = 1;

//     while (i <= 10) {
//         printf("%d\n", i);
//         i++;
//     }

//     getchar();
//     return 0;
// }

#include <stdio.h>
#include <stdlib.h>


int main() {
    system("cls");
    int n, i;
    int f = 1;

    printf("MENGHITUNG NILAI FAKTORIAL n (n!)\n\n");
    printf("Masukkan sebarang bilangan integer: ");
    scanf("%d", &n);

    i = n;

    while (i > 1) {
        f = f * i;
        i--;
    }

    printf("%d! = %d\n\n", n, f);

    getchar();
    return 0;
}