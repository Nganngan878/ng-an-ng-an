#include <iostream>
using namespace std;
int factorial(int n) {
    if (n == 0 || n == 1)  
        return 1;
    else
        return n * factorial(n - 1); 
}

int main() {
    int n;
    cout << "Nhap n = ";
    cin >> n;

    cout << "Giai thua cua " << n << " la: " << factorial(n);
    return 0;
}
