#include <iostream>
#include <cstring>

using namespace std;

int main() {

    char huruf[20] ;
    char pindah[20];

    cout << "Masukkan Sembarang Kata = ";
    cin >> huruf;
    //menggil dan disebut ulang
    //huruf menjadi pindah 
    /*proses*/
    // Mengisi string huruf

    strcpy(pindah, huruf); // Memindahkan isi dari huruf ke pindah
    cout << "Pemindahannya = " << pindah << endl;
    
    getchar(); // Menunggu input dari pengguna sebelum menutup program
}