#include <iostream>
using namespace std;

int main() {
    int kt1, kt2, kt3;
    double gk, ck;

    cout << "===Diem kiem tra================\n";
    cout << "Nhap diem kiem tra 1:"; cin >> kt1;
    cout << "Nhap diem kiem tra 2:"; cin >> kt2;
    cout << "Nhap diem kiem tra 3:"; cin >> kt3;

    cout << "=Diem thi giua ky\n";
    cout << "Nhap diem thi giua ky:"; cin >> gk;

    cout << "==Diem thi cuoi ky=:\n";
    cout << "Nhap diem thi cuoi ky:"; cin >> ck;

    cout << "Tong diem kiem tra: " << (kt1 + kt2 + kt3) << endl;
    cout << "Diem thi giua ky: " << gk << endl;
    cout << "Diem thi cuoi ky: " << ck << endl;

    return 0;
}