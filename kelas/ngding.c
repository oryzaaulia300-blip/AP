/*#include <stdio.h>

int main() {
    printf("Hi,Selamat belajar C\n");
    puts("kami kom b");
    printf("Oryza");
    return 0;
}*/

/*#include <stdio.h>

int main() {
    printf("I\n");
    printf(" L \n");
    printf("  K \n");
    printf("   O \n");
    printf("    M \n");
    printf("U");
    printf("S");
    puts("U");
    printf("2");
    printf("0");
    printf("2");
    printf("5");
    return 0;
}*/

#include <stdio.h>

int main(){
    char nama[100];
    int jumlah;

    printf("nama : ");
    scanf ("%s", nama);
    printf ("mau berapa kali di ulang namanya? ");
    scanf ("%d", &jumlah);
    for (int i = 1; i <= jumlah; i ++ ){
        printf("%s\n", nama);
    }
}