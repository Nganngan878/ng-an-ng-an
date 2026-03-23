#include <iostream>
using namespace std;

int main() {
    int m, y;
    cin >> m >> y;

    if (m < 1 || m > 12) {
        cout << "Thang khong hop le\n";
        return 0;
    }

    int days;
    if (m == 2) {
        days = ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) ;
    } else if (m == 4 || m == 6 || m == 9 || m == 11) {
        days = 30;
    } else {
        days = 31;
    }

    cout << days << " ngay\n";
    return 0;
}
