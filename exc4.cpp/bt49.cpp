#include <iostream>
using namespace std;

int main() {
    int month, year, days;

    cout << "Nhap thang (1-12): ";
    cin >> month;

    cout << "Nhap nam: ";
    cin >> year;

    if (month < 1 || month > 12) {
        cout << "Thang khong hop le.\n";
        return 0;
    }
    switch (month) {
        case 1: case 3: case 5: case 7:
        case 8: case 10: case 12:
           cout<<"thang co 31 ngay:";
            break;
        case 4: case 6: case 9: case 11:
         cout<<"thang co 30 ngay:";
            break;
        case 2:
            if ((year % 100 == 0 && year % 400 == 0) || (year % 100 != 0 && year % 4 == 0))
               cout<<"thang co 29 ngay:";
            else
             cout<<"thang co 28 ngay:";
            break;
    }

    cout << days << " ngay\n";
    return 0;
}
