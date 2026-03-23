#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double goc;
    cout << "Nhap goc (do): ";
    cin >> goc;

    double rad = goc * 3.14159 / 180;

    cout << "Dang tinh sin..." << endl;
    cout << "Sin = " << sin(rad) << endl;

    cout << "Dang tinh cosin..." << endl;
    cout << "Cos = " << cos(rad) << endl;

    if (cos(rad) != 0) {
        cout << "Dang tinh tang..." << endl;
        cout << "Tan = " << tan(rad) << endl;
    } else {
        cout << "Tan khong xac dinh" << endl;
    }

    if (tan(rad) != 0) {
        cout << "Dang tinh cotang..." << endl;
        cout << "Cot = " << 1 / tan(rad) << endl;
    } else {
        cout << "Cot khong xac dinh" << endl;
    }

    return 0;
}