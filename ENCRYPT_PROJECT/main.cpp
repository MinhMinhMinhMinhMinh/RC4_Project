#include <iostream>
#include "../RC4_LIB/RC4.h"

using namespace std;

int main() {
    string key, plaintext;

    cout << "Nhap khoa: ";
    getline(cin, key);

    cout << "Nhap chuoi can ma hoa: ";
    getline(cin, plaintext);

    string encrypted = RC4(key, plaintext);

    cout << "\nChuoi da ma hoa: " << encrypted << "\n";

    return 0;
}
