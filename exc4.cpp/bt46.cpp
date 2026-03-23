#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Nhap a, b, c: ";
    cin >> a >> b >> c;

    if (a == 0) {
        cout << "Day khong phai phuong trinh bac hai.\n";
    } else {
        double delta = b*b - 4*a*c;

        if (delta > 0) {
            cout << "Phuong trinh co 2 nghiem:\n";
            cout << "x1 = " << (-b + sqrt(delta)) / (2*a) << endl;
            cout << "x2 = " << (-b - sqrt(delta)) / (2*a) << endl;
        } else if (delta == 0) {
            cout << "Phuong trinh co nghiem kep: x = " << -b / (2*a) << endl;
        } else {
            cout << "Phuong trinh vo nghiem.\n";
        }
    }
    return 0;
}