
#include <iostream>
using namespace std;

int main() {
    int A[10][10], B[10][10], C[10][10];
    int baris, kolom;

    cout << "PROGRAM PERHITUNGAN MATRIKS" << endl;

    cout << "Masukkan jumlah baris: ";
    cin >> baris;

    cout << "Masukkan jumlah kolom: ";
    cin >> kolom;

    cout << "\nInput Matriks A:" << endl;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << "A[" << i << "][" << j << "] = ";
            cin >> A[i][j];
        }
    }

    cout << "\nInput Matriks B:" << endl;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            cout << "B[" << i << "][" << j << "] = ";
            cin >> B[i][j];
        }
    }

    cout << "\nPenjumlahan Matriks:" << endl;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            C[i][j] = A[i][j] + B[i][j];
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nPengurangan Matriks:" << endl;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            C[i][j] = A[i][j] - B[i][j];
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nPerkalian Matriks:" << endl;

    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            C[i][j] = 0;

            for (int k = 0; k < kolom; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }

            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
