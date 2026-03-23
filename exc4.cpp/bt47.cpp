#include <iostream>
using namespace std;

int main() {
    double usd;
    int chon;
    cout << "Nhap so tien (USD): ";
    cin >> usd;
    cout << "Chon loai tien:\n1.Euro  2.Yen  3.Bang  4.VND\nNhap lua chon: ";
    cin >> chon;

    switch (chon) {
        case 1: cout << usd << " USD = " << usd * 0.94 << " Euro\n"; break;
        case 2: cout << usd << " USD = " << usd * 149.8 << " Yen\n"; break;
        case 3: cout << usd << " USD = " << usd * 0.82 << " Bang Anh\n"; break;
        case 4: cout << usd << " USD = " << usd * 24500 << " Dong\n"; break;
        default: cout << "Lua chon khong hop le.\n";
    }

    return 0;
}
