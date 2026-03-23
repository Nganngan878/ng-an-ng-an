#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;

    int *ptr = &n;
    int giaithua = 1;

    for(int i = 1; i <= *ptr; i++){
        giaithua *= i;
    }

    int *giaithuaptr = &giaithua;
    cout << "Giai thua " << *ptr << " la: " << *giaithuaptr;
    return 0;
}
