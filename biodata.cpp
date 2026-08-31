#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama;
    int umur;

    cout << "Maleeykha Queensha Andrian";
    getline(cin, nama);

    cout << "15 ";
    cin >> umur;

    cout << "Halo" << nama << ", umur kamu" << umur << "tahun.\n";

    return 0;
}
