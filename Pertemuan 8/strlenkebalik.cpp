#include <iostream>
#include <cstring>

using namespace std;

int main() {
    char kalimat [100];

    cout << "Masukkan kalimat: ";
    cin.getline(kalimat, sizeof(kalimat)); // Menggunakan cin.getline untuk membaca kalimat dengan spasi
    
    int x = strlen(kalimat); // Menghitung panjang string menggunakan strlen
    cout << "Kalimat Terbalik: ";

    for (int i = x -1; i >= 0; i--) {
        cout << kalimat[i];
    }
    cout << endl;

    return 0;
}