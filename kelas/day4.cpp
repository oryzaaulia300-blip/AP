// //operator aritmatika dan manipulasi
// //shl <<
// //shr >>
// //not ~
// // //and &
// // 64,32,16,8,4,2,1
// // 1010111
// // SHL <<
// // 1011100
// // SHR  >>
// // 0010101
// // 1010111
// // 0110001
// // 1100110 xor

// #include <stdio.h>
// #include <stdlib.h>

// int main() {
//     system("cls");

//     int a,b,c,d,e;

//     printf("Masukkan bil 1: ");
//     scanf("%d", &a);

//     printf("Masukkan bil 2: ");
//     scanf("%d", &b);

//     c = a >= b;          // operator logika (perbandingan)
//     d = a << 1;          // bitwise shift kiri
//     e = a > b || a == b; // operator logika OR

//     printf("%d >= %d = %d\n", a, b, c);
//     printf("%d digeser 1 bit ke kiri = %d\n", a, d);
//     printf("%d > %d atau %d == %d = %d\n", a, b, a, b, e);

//     getchar();
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     system ("cls");
    
//     int a,b,c,d,e;

//     cout << "Masukkan bil 1: ";
//     cin >> a;
//     cout << "Masukkan bil 2: ";
//     cin >> b;

//     c = a >= b;          // operator logika (perbandingan)
//     d = a << 1;          // bitwise shift kiri
//     e = a > b || a == b; // operator logika OR

//     cout << a << " >= " << b << " = " << c << endl;
//     cout << a << " digeser 1 bit ke kiri = " << d << endl;
//     cout << a << " > " << b << " atau " << a << " == " << b << " = " << e << endl;

// }

// #include <stdio.h>
// #include <iostream>
// #include <stdlib.h>
// using namespace std;

// int main() {
//     system("cls");
//     float a,b;
//     printf("%%d\n");
//     printf("\"Dian\?\"");
//     cout << "\nDian\\n\?";
//     a = 5/4.0;
//     b = 5/4;

//     printf ("\nHasil adalah %f",a);
//     cout << "\n" << b << endl;
//     cout << "%%%%%%\n";
//     printf ("%%%%%%\n");
//     getchar ();
    
// }

// #include <iostream>
// using namespace std;

// int main() {
//     system("cls");
//     int a,b,c,d,e;
//     a=12;
//     b=6;
//     c=2;
//     d=b&c^a>>c;
//     e=(c<=b) ||!(a!=
//     b);
//     cout << "Hasil adalah " << d << endl;
//     cout << "Hasil adalah "<< e << endl;
//     system("pause");

// }

#include <iostream>
using namespace std;

int main() {

    system ("cls");
    int a;
    cout << "Masukkan bil 1: "; 
    cin >> a;
    if(a > 0)
    {
        cout << a << " Adalah bilangan positif\n";
    }
    system ("pause");
}
