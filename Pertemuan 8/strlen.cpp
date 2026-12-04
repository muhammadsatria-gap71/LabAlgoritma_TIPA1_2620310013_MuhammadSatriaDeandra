#include <iostream>
#include <cstring>

using namespace std;

int main() {
    //Membuat dua string untuk dibandingkan
    char str1[20] = "Ade";
    char str2[20] = "Ade";

    //Menggunakan fungsi strcmp untuk membandingkan kedua string
    int result = strcmp(str1, str2);

    //Menampilkan hasil perbandingan
    if (result == 0) {
        cout << "Kedua string sama." << endl; // Output: Kedua string sama.
    } else if (result < 0) {
        cout << "String pertama lebih kecil dari string kedua." << endl;
    } else {
        cout << "String pertama lebih besar dari string kedua." << endl;
    }

    return 0;
}