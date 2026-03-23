#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cout << "Nhap so luong phan tu ban dau (n): ";
    cin >> n;
    
    vector<int> a(n); 
    
    for (int i = 0; i < n; i++) {
        cout << "Phan tu thu " << i << ": ";
        cin >> a[i];
    }
    cout << "\nDanh sach vua nhap:\n";
    for (int x : a) {
        cout << x << " ";
    }
    cout << endl;
    
    int vitri, giatri;
    
    cout << "\n--- CHEN PHAN TU ---\n";
    cout << "Nhap vao gia tri can chen: ";
    cin >> giatri;
    cout << "Nhap vao vi tri (index) muon chen [0 den " << a.size() << "]: ";
    cin >> vitri;

    if (vitri < 0 || vitri > a.size()) { 
        cout << "Vi tri chèn khong hop le! Chuong trinh ket thuc.";
    } else {
        a.insert(a.begin() + vitri, giatri);
        cout << "\nMang sau khi chen:\n";
        for (int x : a) {
            cout << x << " ";
        }
        cout << endl;
    }
    
    return 0;
}