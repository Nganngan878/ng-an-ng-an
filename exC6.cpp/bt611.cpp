#include <iostream>
#include <iomanip>  
#include <cmath>     

using namespace std;

int main() {
    double r;
    cout << "Nhap ban kinh r: ";
    cin >> r;

    double *ptr = &r;
    double area = (*ptr) * (*ptr) * M_PI;

    cout << fixed << setprecision(2);
    cout << "Dien tich = " << area << endl;

    return 0;
}
