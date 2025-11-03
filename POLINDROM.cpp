#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "\n=== Program Cek Kata Palindrom ===" << endl;

    string kata;
    cout << "Masukkan sebuah kata: ";
    cin >> kata;

    bool palindrom = true;
    int panjang = kata.length();

    for (int i = 0; i < panjang / 2; i++) {
        if (kata[i] != kata[panjang - i - 1]) {
            palindrom = false;
            break;
        }
    }

    if (palindrom) {
        cout << '"' << kata << '"' << " adalah palindrom" << endl;
    }
    else {
        cout << '"' << kata << '"' << " bukan palindrom" << endl;
    }

    return 0;
}
