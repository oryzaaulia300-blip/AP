// #include <iostream>
// using namespace std;

// int main() {

//     system ("cls");
//     int a;
//     cout << "Masukkan bil 1: "; 
//     cin >> a;
//     if(a > 0)
//     {
//         cout << a << " Adalah bilangan positif\n";
//     }else if (a==0){
//         cout << a << " Adalah bilagan netral\n";
//     } else { 
//         cout << a << " Adalah bilangan negatif\n";
//     }
//     system ("pause");
// }

// #include <stdio.h>
// #include <stdlib.h>

// int main(){
//     system("cls");
//     int a;
//     printf("Masukkan bilangan 1: ");
//     scanf("%d",&a);

//     if (a> 0) {
//         printf("%d Adalah bilagan positif\n",a);
//     } else if (a<0){
//     printf("%d Adalah bilangan negatif\n",a);
//     } else {
//     printf("%d Adalah bilagan netral\n",a);
//     }
//     system("pause");
// }

// #include <stdio.h>
// #include <stdlib.h>
// int main(){
//     system("cls"); 
//     char jk;
//     char nama[20];
//     puts("Masukkan nama anda: ");
//     gets(nama);
//     puts("Masukkan jenis kelamin(L/P): ");  
//     scanf("%c",&jk);
    
//     getchar();
    
//     puts(nama);
//     if (jk == 'L' | jk == 'l'){
//             puts("Anda adalah seorang laki laki");
//     } else if (jk == 'L' | jk == 'l') {
//             puts("Anda adalah seorang Perempuan");
//     } else {
    
//             puts ("Anda adalah seorang nigga");
//     }
//         putchar('E');
//         putchar('N');
//         putchar('D');
// getchar();
// }

// #include <stdio.h>
// main()
// {
//     float bil1,bil2;
//     char op;
//     printf("\nKetik bil1 operator bil2 (contoh 3 * 4) : ");
//     scanf("%f %c %f", &bil1, &op, &bil2);
//     if(op == '+')
//     {
//         printf("= %.2f\n", bil1 + bil2);
//     }
//     else if(op == '-')
//     {
//         printf("= %.2f\n", bil1 - bil2);
//     }
//     else if(op == '*')
//     {
//         printf("= %.2f\n", bil1 * bil2);
//     }
//     else if(op == '/')
//     {
//         printf("= %.2f\n", bil1 / bil2);
//     }
//     else
//     {
//         printf("error:operator hanya +,-,* dan /\n");
//     }
// }

#include <iostream>
using namespace std;
main()
{
    float bil1,bil2;
    char op;
    cout << "\nKetik bil1 operator bil2 (contoh 3 * 4) : ";
    cin >> bil1;
    cin >> op;
    cin >> bil2;
    if(op == '+')
    {
        cout<< "=" <<bil1 + bil2;
    }
    else if(op == '-')
    {
        cout<< "=" <<bil1 - bil2;
    }
    else if(op == '*')
    {
        cout<< "=" <<bil1 * bil2;
    }
    else if(op == '/')
    {
        cout<< "=" <<bil1 / bil2;
    }
    else
    {
        cout << "error:operator hanya +,-,* dan /\n";
    }
    cout<<endl;
    system("pause");
}