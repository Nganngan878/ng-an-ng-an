#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;

int main() {
    int num, sum = 0, i, r, ch, number;
    int n = 0, so;
    char x;

    cout << "****************************\n";
    cout << "*     MENU                  *\n";
    cout << "*    1.Armstrong            *\n";
    cout << "*    2.Prime                *\n";
    cout << "*    3.Finish               *\n";
    cout << "*****************************\n";

    do {
        cout << "choose(1,2,3):";
        cin >> ch;
        switch (ch) {
        case 1:
            cout << " So Armstrong\n";
            cin >> num;
            so = num;
            n = 0;
            sum = 0;
            while (so != 0) {
                so = so / 10;
                n++;
            }
            so = num;
            for (i = num; i > 0; i = i / 10) {
                r = i % 10;
                sum = sum + pow(r, n);
            }
            if (num == sum) {
                cout << num << " la so armstrong." << endl;
            } else {
                cout << num << " Khong phai." << endl;
            }
            break;

        case 2:
            int dem;
            cout << "\n Nhap vao so =";
            cin >> number;
            i = 2;
            dem = 0;
            while (i <= sqrt(number)) {
                if (number % i == 0) {
                    dem++;
                }
                i++;
            }
            if (dem == 0 && number > 1) {
                cout << "\n" << number << " is Prime";
            } else {
                cout << "\n" << number << " not Prime";
            }
            break;

        case 3:
            cout << "Ban co muon ket thuc khong (c/k)?";
            cin >> x;
            if (x == 'k') {
                cout << "thuc hien chon lai!\n";
            } else {
                return 0;
            }
            break;
        }
    } while (ch <= 3);

    return 0;
}
