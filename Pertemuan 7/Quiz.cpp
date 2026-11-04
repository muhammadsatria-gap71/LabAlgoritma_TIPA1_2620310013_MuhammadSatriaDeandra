#include <iostream>
using namespace std;

int main() {
    int GanjilGenap, Bil;
    do {
        cout << "=========== Selamat datang ===========" << endl;
        cout << "1. Tentukan Bilangan Genap/Ganjil" << endl;
        cout << "2. Tentukan Bilangan Prima" << endl;
        cout << "0. Hentikan Program" << endl;
        cout << "Masukkan Pilihan Anda : ";
        cin >> Bil;
    if (Bil == 1) {
        cout << "========== Menu Bilangan Ganjil/Genap ==========" << endl;
        cout << "Masukkan Bilangan : ";
        cin >> GanjilGenap;
        if (GanjilGenap % 2 == 0) {
            cout << GanjilGenap << " adalah Bilangan Genap" << endl;
        } else {
            cout << GanjilGenap << " adalah Bilangan Ganjil" << endl;
        }
    } else if (Bil == 2) {
        cout << "========== Menu Bilangan Prima ==========" << endl;
        cout << "Masukkan Bilangan : ";
        cin >> GanjilGenap;
        float prima = true;
        if (GanjilGenap <= 1) {
            prima = false;
        } else {
            for (int i = 2; i <= GanjilGenap / 2; ++i) {
                if (GanjilGenap % i == 0) {
                    prima = false;
                    break;
                }
            }
        }
        if (prima) {
            cout << GanjilGenap << " adalah Bilangan Prima" << endl;
        } else {
            cout << GanjilGenap << " bukan Bilangan Prima" << endl;
        }
    } else if (Bil == 0) {
        cout << "Program dihentikan." << endl;
    } 
    } while (Bil != 0);
    return 0;
}
