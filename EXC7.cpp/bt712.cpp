#include <iostream>
#include <iomanip>
using namespace std;

void hienthi(int a[10][10], int n, int m){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cout << setw(4) << a[i][j];
        }
        cout << endl;
    }
}

int main() {
    int n, m;
    int a[10][10];

    cout << "Nhap so hang: ";
    cin >> n;
    cout << "Nhap so cot: ";
    cin >> m;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            cout << "Phan tu a[" << i << "," << j << "] = ";
            cin >> a[i][j];
        }
    }

    cout << "\nMang da nhap:\n";
    hienthi(a, n, m);
    int hang = 0;
    int tonghang = 0;

    if (hang >= 0 && hang < n){
        for (int j = 0; j < m; j++){
            tonghang += a[hang][j];
        }
    }

    cout << "\nTong gia tri tren hang thu " << hang << " = " << tonghang;
    int cot = 0;
    int tongcot = 0;

    if (cot >= 0 && cot < m){
        for (int i = 0; i < n; i++){
            tongcot += a[i][cot];
        }
    }

    cout << "\nTong gia tri tren cot thu " << cot << " = " << tongcot;

    int minH = a[hang][0];
    int maxH = a[hang][0];

    if (hang >= 0 && hang < n){
        for (int j = 0; j < m; j++){
            if (a[hang][j] < minH) minH = a[hang][j];
            if (a[hang][j] > maxH) maxH = a[hang][j];
        }
    }

    cout << "\nPhan tu nho nhat hang " << hang << " = " << minH;
    cout << "\nPhan tu lon nhat hang " << hang << " = " << maxH;
    int minC = a[0][cot];
    int maxC = a[0][cot];

    if (cot >= 0 && cot < m){
        for (int i = 0; i < n; i++){
            if (a[i][cot] < minC) minC = a[i][cot];
            if (a[i][cot] > maxC) maxC = a[i][cot];
        }
    }

    cout << "\nPhan tu nho nhat cot " << cot << " = " << minC;
    cout << "\nPhan tu lon nhat cot " << cot << " = " << maxC;

    return 0;
}
