#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

int main() {
    string kalimat = "KAMPUS UNGGU INSTITUT BISNIS DAN INFORMATIKA KESATUAN";

    string balik = kalimat;
    reverse(balik.begin(), balik.end());

    string kecil = kalimat;

    for (int i = 0; i < kecil.length(); i++) {
        kecil[i] = tolower(kecil[i]);
    }

    cout << "Kalimat awal : " << kalimat << endl;
    cout << "Kalimat balik: " << balik << endl;
    cout << "Huruf kecil  : " << kecil << endl;

    return 0;
}
