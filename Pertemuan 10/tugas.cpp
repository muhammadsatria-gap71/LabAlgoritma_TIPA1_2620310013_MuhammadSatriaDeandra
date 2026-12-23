#include <iostream>

using namespace std;

int hargaSetelahPajak(int hargaDasar){ // deklarasi fungsi khusus menghitung harga setelah pajak
    return hargaDasar + (hargaDasar * 10/100); //operasi untuk menghitung harga setelah pajak
}

int main(){ //fungsi utama
    int hargaMawar = 10000; //deklarasi variabel harga mawar
    int hargaFinalMawar = hargaSetelahPajak(hargaMawar); //deklarasi variabel hargaFinalMawar dengan memanggil 
                                                         //fungsi hargaSetelahPajak yang berisi nilai variabel hargaMawar
    cout << "Harga mawar 1 tangkai Rp."<<hargaFinalMawar<<endl; //output harga final mawar setelah pajak

    return 0;
}