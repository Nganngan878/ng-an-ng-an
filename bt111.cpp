#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double canh, dai, rong, r, a, b, c, s;
    cout << "Nhap canh hinh vuong: ";
    cin >> canh;
    cout << "Dien tich: " << canh * canh << ", Chu vi: " << 4 * canh << "\n";
    cout << "Nhap chieu dai va chieu rong: ";
    cin >> dai >> rong;
    cout << "Dien tich: " << dai * rong << ", Chu vi: " << 2 * (dai + rong) << "\n";
    cout << "Nhap ban kinh hinh tron: ";
    cin >> r;
    cout << "Dien tich: " << 3.14 * r * r << ", Chu vi: " << 2 * 3.14 * r << "\n";
    cout << "Nhap 3 canh tam giac: ";
    cin >> a >> b >> c;
    s = (a + b + c) / 2;
    cout << "Dien tich: " << sqrt(s * (s - a) * (s - b) * (s - c));
    cout << ", Chu vi: " << a + b + c << "\n";

    return 0;
}
