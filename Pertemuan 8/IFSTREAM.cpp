#include <iostream>
#include <fstream>

using namespace std;

int main () {
    ifstream myfile;
    myfile.open("Test.exe"); // Membuka file Test.exe untuk membaca

    cout << "OPERASI FILE IFSTREAM" << endl;
    cout << "========================" << endl;

    if (!myfile.fail()) {
        
        string line;
        while (getline(myfile, line)) { // Membaca setiap baris dari file
            cout << line << endl; // Menampilkan isi file ke layar
        }
        myfile.close(); // Menutup file setelah membaca
    } else {
        cout << "File tidak ditemukan" << endl; // Menampilkan pesan jika file tidak ditemukan
    }

    getchar(); // Menunggu input dari pengguna sebelum menutup program
}