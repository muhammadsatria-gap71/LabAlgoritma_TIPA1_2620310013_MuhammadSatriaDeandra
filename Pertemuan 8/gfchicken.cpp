#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char kode;
    string jenis;
    int banyakJenis, banyakPotong;
    int harga, jumlahHarga;
    int totalBayar = 0;
    int pajak;

    cout << "======================================" << endl;
    cout << "       GEROBAK FRIED CHICKEN" << endl;
    cout << "======================================" << endl;

    cout << "Kode   Jenis       Harga" << endl;
    cout << "D      Dada        Rp. 2500" << endl;
    cout << "P      Paha        Rp. 2000" << endl;
    cout << "S      Sayap       Rp. 1500" << endl;

    cout << "======================================" << endl;

    cout << "Banyak Jenis: ";
    cin >> banyakJenis;

    cout << endl;

    cout << "======================================" << endl;
    cout << "          DAFTAR PEMBELIAN" << endl;
    cout << "======================================" << endl;

    cout << left << setw(10) << "Jenis"
         << setw(12) << "Harga"
         << setw(12) << "Jumlah"
         << "Total" << endl;

    for (int i = 1; i <= banyakJenis; i++) {

        cout << "\nJenis Ke-" << i << endl;

        cout << "Jenis Potong (D/P/S): ";
        cin >> kode;

        switch (kode) {
            case 'D':
            case 'd':
                jenis = "Dada";
                harga = 2500;
                break;

            case 'P':
            case 'p':
                jenis = "Paha";
                harga = 2000;
                break;

            case 'S':
            case 's':
                jenis = "Sayap";
                harga = 1500;
                break;

            default:
                cout << "Kode tidak tersedia!" << endl;
                i--;
                continue;
        }

        cout << "Banyak Potong: ";
        cin >> banyakPotong;

        jumlahHarga = harga * banyakPotong;
        totalBayar += jumlahHarga;

        cout << "Jenis       : " << jenis << endl;
        cout << "Harga       : Rp. " << harga << endl;
        cout << "Jumlah      : " << banyakPotong << endl;
        cout << "Total Harga : Rp. " << jumlahHarga << endl;
    }

    pajak = totalBayar * 10 / 100;

    cout << "\n======================================" << endl;
    cout << "          STRUK PEMBAYARAN" << endl;
    cout << "======================================" << endl;

    cout << "Jumlah Harga : Rp. " << totalBayar << endl;
    cout << "Pajak 10%    : Rp. " << pajak << endl;
    cout << "Total Bayar  : Rp. " << totalBayar + pajak << endl;

    cout << "======================================" << endl;
    cout << "       TERIMA KASIH" << endl;
    cout << "======================================" << endl;

    return 0;
}