#include <iostream>
using namespace std;

int main() {
    int v0, a, t, v;
    
    cout << "Nhap vao van toc ban dau v0 : ";
    cin >> v0;

    cout << "Nhap vao gia toc a: ";
    cin >> a;

    cout << "Nhap vao thoi gian t : ";
    cin >> t;

    v = v0 + a * t;

    cout << "Gia tri van toc v = v0 + a * t = " << v << endl;
    return 0;
}
