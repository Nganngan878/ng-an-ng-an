#include <iostream>
using namespace std;

int main() {
    double a[] = {2020, 172.983};
    for (double x : a) {
        int n = x;
        double f = x - n;
        string b = n ? "" : "0";
        while (n) b = char(n%2+'0') + b, n/=2;
        cout << b;
        if (f) { cout << "."; for (int i = 0; i < 5; i++) f*=2, cout << int(f), f-=int(f); }
        cout << '\n';
    }
}