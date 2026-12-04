#include <iostream>
#include <cstring>

using namespace std;

int main() {
    //Membuat dua string untuk dibandingkan
    char a1[] = "IBIK";
    char a2[] = "Ibik";
    char b1[] = "IBIK";

    //Menggunakan fungsi strcmp untuk membandingkan kedua string
   cout << "Hasil Perbandingan " << a1 << " dan " << a2 << " : "; 
   cout << strcmp(a1, a2) << endl; // Output: Hasil Perbandingan IBIK dan Ibik : -32

   cout << "Hasil Perbandingan " << a2 << " dan " << a1 << " : ";
    cout << strcmp(a2, a1) << endl; // Output: Hasil Perbandingan Ibik dan IBIK : 32

    cout << "Hasil Perbandingan " << a1 << " dan " << b1 << " : ";
    cout << strcmp(a1, b1) << endl; // Output: Hasil Perbandingan IBIK dan IBIK : 0

    getchar(); // Menunggu input dari pengguna sebelum menutup program
}