#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int bd, kt, i;
    cout << "\nHien thi bang ma ASCII cua so >=47 den 127\n";
    cout << "---------------------------------------------\n";
    cout << "Nhap vao so bat dau: ";
    cin >> bd;
    cout << "Nhap vao so ket thuc: ";
    cin >> kt;

    if (bd >= 1 && kt < 127) {
        cout << "Hien thi Ma ASCII tu " << bd << " den " << kt << endl;
        for (i = bd; i <= kt; i++) {
            cout << setw(4) << i << setw(8) << "--> " << char(i) << endl;
        }
    } else {
        cout << "Khong thoa man!" << endl;
    }

    return 0;
}
