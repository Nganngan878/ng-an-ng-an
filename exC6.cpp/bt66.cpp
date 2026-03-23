#include <iostream>
#include <string>
using namespace std;

void kinhte(double, double, double);

int main() {
    double dongsochuso, tietkiem, langphi;
    cout << "Nhap vao dong so chu so: ";
    cin >> dongsochuso;
    cout << "Nhap vao tiet kiem: ";
    cin >> tietkiem;
    cout << "Nhap vao lang phi: ";
    cin >> langphi;

    kinhte(dongsochuso, tietkiem, langphi);
    return 0;
}

void kinhte(double dongsochuso, double tietkiem, double langphi) {
    int n;
    cout << "Nhap so n: ";
    cin >> n;

    int soChuSo = to_string(n).length(), tongChuSo = 0, dem, temp = n;

    for (int i = 2; i * i <= temp; i++) {
        dem = 0;
        while (n % i == 0) {
            n /= i;
            dem++;
        }
        if (dem > 0) {
            tongChuSo += to_string(i).length();
            if (dem > 1) tongChuSo += to_string(dem).length();
        }
    }
    if (n > 1) tongChuSo += to_string(n).length();

    if (tongChuSo == soChuSo) cout << "Equidigital (1)";
    else if (tongChuSo < soChuSo) cout << "Frugal (2)";
    else cout << "Wasteful (3)";
}
