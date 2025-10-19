#include <iostream>
#include "../RC4_LIB/RC4.h"

using namespace std;

int main() {
    string key, ciphertext;

    cout << "Nhap khoa: ";
    getline(cin, key);

    cout << "Nhap chuoi can giai ma: ";
    getline(cin, ciphertext);

    string decrypted = RC4(key, ciphertext);
    cout << "\nChuoi giai ma: " << decrypted << "\n";

    return 0;
}
