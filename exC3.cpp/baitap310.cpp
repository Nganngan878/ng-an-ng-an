#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap so co 2 chu so: ";
    cin >> n;

    int hangChuc = n / 10;   // Lấy chữ số hàng chục
    int hangDonVi = n % 10;  // Lấy chữ số hàng đơn vị
    int tong = hangChuc + hangDonVi;

    cout << "Tong 2 chu so la: " << tong << endl;
    return 0;
}
