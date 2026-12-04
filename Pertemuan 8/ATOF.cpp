#include <iostream>
#include <math.h>

using namespace std;

int main() {
    char kata[20];
    float angka, a;
    // int angka, a;
    // long int angka, a;

    cout << "Masukkan Sembarang angka = ";
    cin >> kata;

    angka = atof(kata); // Me// Mengubah string menjadi integer menggunakan atoi
    // angka = atol(kata); // Mengubangubah string menjadi float menggunakan atof
    // angka = atoi(kata); h string menjadi long integer menggunakan atol
    // a = angka+ 5;
    a = angka+ 5.7; // Menambahkan 5.7 ke angka yang telah diubah dari string

    cout << "Hasil perubahan ditambah dengan 5 = " << a << endl; // Menampilkan hasil penjumlahan

    getchar(); // Menunggu input dari pengguna sebelum menutup program

}