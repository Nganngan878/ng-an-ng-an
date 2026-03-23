#include <iostream>
#include <string>
using namespace std;

int main() {
    string b;
    cout << "Nhap so nhi phan: ";
    cin >> b;

    int dec = 0;
    for (char c : b) {
        dec = dec * 2 + (c - '0');
    }

    cout << "So thap phan la: " << dec << endl;
    return 0;
}