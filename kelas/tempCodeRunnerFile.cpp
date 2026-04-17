#include <iostream>
using namespace std;

int main(){
    system("cls");
    int bil,i;
    float jumlah = 0;
    cout << "input bilangan: ";
    cin >> bil;
    jumlah = 0;
    for (i=1;i<=bil;i++)
    {
        jumlah = jumlah + (float)1 / (i +1);
    }
    cout.precision(3);
    cout << "jumlah adalah "<< jumlah;
}