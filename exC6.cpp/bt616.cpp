#include <iostream>
using namespace std;
int sumToN(int *n) {
    if (*n == 1)  
        return 1;
    int temp = *n - 1;
    return (*n) + sumToN(&temp);
}

int main() {
    int n;
    cout << "Nhap n = ";
    cin >> n;

    int *ptr = &n;
    cout << "Tong tu 1 den " << n << " la: " << sumToN(ptr);
    return 0;
}
