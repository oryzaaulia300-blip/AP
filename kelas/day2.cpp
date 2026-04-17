/*//1.awal hurufatau _
//2.sealnjutnya boleh angka tapi tidak karakter khusus
//3.penamaan related
//4.case sensitive
//5.tidak keyword

//pada cpp
// deklarasi variabel >> tipe_data daftar_variabel;

//contoh : int jumlah;    long harga;     float harga_per_unit,total harga;
//pada cpp assigment jumlah = 100 bukan jumlah :=100

// pada cpp >> const float phi =3.14;
//pada cpp >> selain itu cara mendefinisikan const juga bisa dengan cara dengan #define max 5; tetapi harus diatas
// pada pembagian 5.0/2 = bagi atau pun dua dua nya pake koma dan pada 5/2 = div 
// mod sisa pembagian dan div adalah hasil bagi tanpa sisa
// ++-- (khusus yang berkedudukan sebagai awalan prioritas tertinggi)
// - (unary minus)
// */ 
// +- prioritas terendah/*


/*#include <iostream>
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
}*/

/*#include <stdio.h>

#define max 5

int main ()
{
    const int min = 0;
    char nama [15];
    char hari [10];

    printf ("masukkan nama anda: ");
    scanf ("%s", nama);
    printf ("masukkan hari: ");
    scanf ("%s", hari);

    printf ("%s, selamat berhari %s\n", nama, hari);
    printf ("nilai tertinggi %d\n", max);
    printf ("nilai terendah %d\n", min);

    return 0;
}*/

/*#include <iostream>
using namespace std;

main() 
{
    int bil;
    cout << "Masukkan bilangan bulat: ";cin >> bil;
    cout << "Nilai awal " << bil << endl;
    cout << "Nilai pre increment " << ++bil << endl;
    cout << "Nilai akhir " << bil << endl;
    cout << "\n";

    cout << "Masukkan bilangan bulat ";cin >> bil;
    cout << "Nilai awal " << bil << endl;
    cout << "Nilai post increment " << bil++ << endl;
    cout << "Nilai akhir " << bil << endl;

    return 0;
}*/

/*#include <iostream>
using namespace std;

main()
{
    int bil =23;
    cout << "Nilai awal " << bil << endl;
    cout << "Nilai post decrement " << bil-- << endl;
    cout << "Nilai pre increment " << ++bil << endl;
    cout << "Nilai post increment " << bil++ << endl;
    cout << "Nilai pre decrement" << --bil << endl;
}*/

/*#include <iostream>
using namespace std;

 main()
{
    float bil1 = 8.9, bil2 = 3.1;
    int bil3 = 6, bil4 = 7;

    cout << "Bilangan 1 " << bil1 << endl;
    cout << "Bilangan 2 " << bil2 << endl;
    cout << "Bilangan 3 " << bil3 << endl;
    cout << "Bilangan 4 " << bil4 << endl;

    float hasil;
     
    hasil = bil1 + bil2 * 10 + 0.1 * (bil3 % bil4);

    cout << "Hasil adalah : " << hasil << endl;

    return 0;
}*/




/*#include <iostream> // mencari keliling dan luas lingkaran
using namespace std;

main (){
float r,luas,keliling,phi;
phi = 3.14;

    cout << "Mau berapa jari jari lingkaran: "; cin >> r;
    
    luas = phi * r * r; // rumus luas lingkaran
    keliling = 2 * phi * r; // rumus keliling lingkaran
    
    cout << "Nah ini Luas lingkarannya : " << luas << "\n";        // Hasil luas lingkaran
    cout << "Dan ini keliling lingkarannya : " << keliling << "\n";  // Hasil keliling lingkaran
       
    return 0;

}*/

/*# include <iostream> //cpp mencari luas dan keliling trapesium
using namespace std;

main ()
{
    float luas,keliling,t,s1,s2,s3,s4;

        cout << "Masukan sisi 1 : "; cin >> s1; // input semua sisi dan tinggi
        cout << "Masukan sisi 2 : "; cin >> s2;
        cout << "Masukkan sisi miring 1 : "; cin >> s3;
        cout << "Masukan sisi miring 2 : "; cin >> s4;
        cout << "Masukan tinggi : "; cin >> t;
    
    luas = 0.5 * (s1 + s2) * t;  // rumus luas trapesium
    keliling = s1+ s2 + s3 + s4; // rumus kelilingh trapesium

        cout << "Luas trapesium adalah : " << luas << "\n"; //hasil luas
        cout << "Keliling trapesium adalah : " << keliling << "\n"; // hasil keliling
    
    return 0;
} */

/*#include <stdio.h> //c

main ()
{
    float luas,keliling,t,a,b,c,d;

        printf ("Masukan sisi 1 : "); scanf ("%f",&a); // input semua sisi dan tinggi
        printf ("Masukan sisi 2 : "); scanf ("%f", &b);
        printf ("Masukkan sisi miring 1 : "); scanf ("%f",&c);
        printf ("Masukan sisi miring 2 : "); scanf ("%f",&d);
        printf ("Masukan tinggi : "); scanf ("%f",&t);
         
        luas = 0.5 * (a + b) * t;  // rumus luas trapesium
        keliling = a + b + c + d; // rumus
         
           puts ("Luas trapesium adalah : "); printf ("%f\n", luas); //hasil luas
           puts ("Keliling trapesium adalah : "); printf ("%f\n", keliling); // hasil keliling
        return 0;
}*/



/*#include <iostream> // digabubungkan antara c dan cpp mencari volume dan luas permukaan tabung
#include <stdio.h>
using namespace std;

main ()
{
    float r,tinggi,luas,volume,phi;
    phi = 3.14;

    cout << "Masukkan jari jari : "; cin >> r;
    cout << "Masukkan tinggi : "; cin >> tinggi;

    luas = 2 * phi * r * (r + tinggi); // rumus luas permukaan tabung
    volume = phi * r * r * tinggi;

    printf ("Luas permukaan tabung adalah : %f\n",luas);
    printf ("Volume tabung adalah:  %f\n",volume);
    return 0;
}*/



/*#include <iostream> // digabubungkan antara c dan cpp mencari luas dan keliling trapesium
#include <stdio.h>
using namespace std;

main ()
{
    float luas,keliling,t,s1,s2,s3,s4;
        printf ("Masukkan sisi 1 : "); scanf ("%f", &s1);
        printf ("Masukkan sisi 2 : "); scanf ("%f", &s2);
        printf ("Masukkan sisi miring 1 : "); scanf ("%f", &s3);
        printf ("Masukkan sisi miring 2 : "); scanf ("%f", &s4);
        printf ("Masukkan tinggi : "); scanf ("%f", &t);
        
        luas = 0.5 * (s1 + s2) * t;  // rumus luas trapesium
        keliling = s1+ s2 + s3 + s4; // rumus

        cout << "Luas trapesium adalah : " << luas << "\n"; //hasil luas
        cout << "Keliling trapesium adalah : " << keliling << "\n"; // hasil keliling

    return 0;

    
}*/