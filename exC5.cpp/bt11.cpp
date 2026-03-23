#include <iostream>
using namespace std;

int main() {
    int so, reverse = 0;
    cout << "Hien thi so ra tieng Anh\n";
    cout << "Nhap vao so: ";
    cin >> so;
    int temp = so;
    while (temp != 0) {
        reverse = reverse * 10 + (temp % 10);
        temp /= 10;
    }
    for (int i = reverse; i > 0; i /= 10) {
        switch (i % 10) {
            case 0: cout << "Zero "; break;
            case 1: cout << "One "; break;
            case 2: cout << "Two "; break;
            case 3: cout << "Three "; break;
            case 4: cout << "Four "; break;
            case 5: cout << "Five "; break;
            case 6: cout << "Six "; break;
            case 7: cout << "Seven "; break;
            case 8: cout << "Eight "; break;
            case 9: cout << "Nine "; break;
        }
    }

    cout << endl;
    return 0;
}
