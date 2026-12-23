#include <iostream>
using namespace std;

int main() {
    int i;

    cout << "Bilangan Kelipatan 3" <<endl;

    for (i=1;i<20;i++) {
        if (i%3==0) {
            cout << i << " ";
        }
    }
    return 0;
}