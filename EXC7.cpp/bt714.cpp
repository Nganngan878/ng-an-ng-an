#include <iostream>
using namespace std;
bool isNguyenTo(int k) {
    if (k <= 1) return false;
    for (int i = 2; i * i <= k; i++) {
        if (k % i == 0) {
            return false;
        }
    }
    return true;
}
void hienthi(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << endl; 
    }
}

int main() {
    int n;
    int a[50];
    
   cout<<"Nhap vao n:";
    cin >> n;
    if (n <= 0 || n > 50) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    hienthi(a, n);
    int soluong_snt = 0; 
    for (int i = 0; i < n; i++) {
        if (isNguyenTo(a[i])) {
            soluong_snt++;
        }
    }
    cout << soluong_snt << endl; 

    return 0;
}