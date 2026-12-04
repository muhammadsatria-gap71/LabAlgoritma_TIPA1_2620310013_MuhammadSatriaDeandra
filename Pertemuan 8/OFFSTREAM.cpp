#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ofstream myfile;
    myfile.open("Test.exe", ios::app); // Membuka file Test.exe dalam mode append

    cout << "OPERASI FILE OFFSTREAM" << endl;
    cout << "========================" << endl;

    if (!myfile.fail()) {

        myfile << "Belajar OPERASI FILE OFFSTREAM" << endl;
        myfile.close(); // Menutup file setelah menulis
        cout << "Text telah ditulis ke dalam File" << endl;
    } else {
        cout << "File tidak ditemukan" << endl;
    }

    getchar(); // Menunggu input dari pengguna sebelum menutup program

}