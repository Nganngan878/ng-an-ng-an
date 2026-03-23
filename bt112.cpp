#include <iostream>
using namespace std;

int main() {
    int a, b, tam;
    cout << "Nhap so a: ";
    cin >> a;
    cout << "Nhap so b: ";
    cin >> b;

    tam = a;
    a = b;
    b = tam;

    cout << "Sau khi hoan doi:\n";
    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}