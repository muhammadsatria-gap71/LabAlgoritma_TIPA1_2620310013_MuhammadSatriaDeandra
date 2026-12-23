#include <iostream>
#include <stdio.h>
#include <conio.h>

using namespace std;

void tambah(int *c, int *d);

int main(){
    int a,b;
    a=4;
    b=6;

    cout << "Nilai Sebelum pemanggilan fungsi";
    cout<<"\na = "<<a<<" b = "<<b;
    tambah(&a,&b);
    cout<<endl;
    cout << "\nNilai Setelah pemanggilan fungsi";
    cout<<"\na = "<<a<<" b = "<<b;

}

void tambah(int *c, int *d){
    *c+=7;
    *d+=5;
    cout << "\n\nNilai di akhir fungsi Tambah()";
    cout<<"\nc = "<<*c<<" d = "<<*d;
}