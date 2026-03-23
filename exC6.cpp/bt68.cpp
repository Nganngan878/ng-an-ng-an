#include <bits/stdc++.h>
using namespace std;

void ASC(int n){
    int a[4], d = 0, s, tg;

    while (n != 0) {
        s = n % 10;
        a[d++] = s;
        n /= 10;
    }
    for (int i = 0; i < d; i++) {
        for (int j = i+1; j < d; j++) {
            if (a[i] > a[j]) {
                tg = a[i];
                a[i] = a[j];
                a[j] = tg;
            }
        }
    }

    for (int i = 0; i < d; i++)
        cout << a[i];
}

void DESC(int n){
    int a[4], d = 0, s, tg;

    while (n != 0) {
        s = n % 10;
        a[d++] = s;
        n /= 10;
    }
    for (int i = 0; i < d; i++) {
        for (int j = i+1; j < d; j++) {
            if (a[i] < a[j]) {
                tg = a[i];
                a[i] = a[j];
                a[j] = tg;
            }
        }
    }

    for (int i = 0; i < d; i++)
        cout << a[i];
}

int main(){
    int n;
    cout << "Nhap vao n: ";
    cin >> n;

    while (n < 100) {
        cout << "error\nNhap lai n: ";
        cin >> n;
    }

    ASC(n);
    cout << endl;
    DESC(n);

    return 0;
}
