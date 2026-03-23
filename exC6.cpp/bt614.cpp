#include <iostream>
using namespace std;
int nhapsoint() {
    int n;
    cin >> n;
    return n;
}
float nhapsofloat() {
    float n;
    cin >> n;
    return n;
}
double nhapsodouble() {
    double n;
    cin >> n;
    return n;
}
int sumint(int x, int y) {
    return x + y;
}
float sumfloat(float a, float b) {
    return a + b;
}
float sumdouble(double m, double n) {
    return m + n;
}

int main() {
    int x, y;
    cout << " Nhap so nguyen x = ";
    x = nhapsoint();
    cout << " Nhap so nguyen y = ";
    y = nhapsoint();
    cout << "\n";

    float a, b;
    cout << " Nhap so float a = ";
    a = nhapsofloat();
    cout << " Nhap so float b = ";
    b = nhapsofloat();
    cout << "\n";

    double m, n;
    cout << " Nhap so double m = ";
    m = nhapsodouble();
    cout << " Nhap so double n = ";
    n = nhapsodouble();
    cout << "\n";

    cout << " Sum Int = " << sumint(x, y) << endl;
    cout << " Sum Float = " << sumfloat(a, b) << endl;
    cout << " Sum Double = " << sumdouble(m, n);

    return 0;
}
