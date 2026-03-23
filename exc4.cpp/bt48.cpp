#include <iostream>
using namespace std;

int main() {
    double quiz, mid, final, gpa;
    cout << "Nhap diem Quiz, Mid-term, Final: ";
    cin >> quiz >> mid >> final;

    gpa = 0.2 * quiz + 0.3 * mid + 0.5 * final;
    cout << "Diem trung binh (GPA): " << gpa << endl;

    if (gpa >= 8.5)
        cout << "Xep loai: A\n";
    else if (gpa >= 7.0)
        cout << "Xep loai: B\n";
    else if (gpa >= 5.5)
        cout << "Xep loai: C\n";
    else if (gpa >= 4.0)
        cout << "Xep loai: D\n";
    else
        cout << "Xep loai: F\n";

    return 0;
}
