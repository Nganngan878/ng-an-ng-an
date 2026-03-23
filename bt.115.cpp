#include <iostream>
using namespace std;

int main() {
    int f1 = 0, f2 = 1, f3;
    cout << f1 << " " << f2 << " ";
    while (true) {
        f3 = f1 + f2;
        if (f3 > 1000) break;
        cout << f3 << " ";
        f1 = f2;
        f2 = f3;
    }
    return 0;
}
