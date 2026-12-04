#include <iostream>
#include <cstring> // untuk fungsi strcat

using namespace std;

int main() {
    //Harus memakai array char dengan kapasitas yang cukup untuk menampung string hasil penggabungan
    char nama[20] = "Ade";

    //Menyambungkan string " Antoni" ke string "Ade" menggunakan fungsi strcat
    strcat(nama, " Antoni");

    cout << nama;// Output: Ade Antoni
    //return 0;
    //Menggunakan fungsi strcat untuk menggabungkan string dalam bahasa C++ dapat dilakukan dengan cara berikut. Pastikan bahwa array char memiliki 
    //kapasitas yang cukup untuk menampung string hasil penggabungan agar tidak terjadi buffer overflow.
    //string nama depan Ade 
    //string nama belakang Antoni

    //menggabungkan kata cukup menggunakan tanda '+'
    //string nama lengkap = nama depan + " " + nama belakang;

    //cout << nama lengkap; // Output: Ade Antoni
    return 0;
}