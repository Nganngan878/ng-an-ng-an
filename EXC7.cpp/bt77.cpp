#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Nhap vao n: ";
    cin >> n;
    
    int a[n]; 
    
    for (int i = 0; i < n; i++) {
        cout << "phan tu thu:" << i << ":";
        cin >> a[i];
    }
    
    cout << "\n Danh sach vua nhap \n";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    sort(a, a + n); 

    cout << "\n Cac phan tu trung lap (>=2 lan):\n";
    bool first_element = true;
    for (int i = 0; i < n - 1; ++i) { 
        
        if (a[i] == a[i+1]) { 
            
            if (!first_element) {
                cout << ", "; 
            }
            cout << a[i];
            first_element = false;
            while (i < n - 1 && a[i] == a[i+1]) {
                i++;
            }
        }
    }
    
    if (first_element) {
        cout << "Khong co phan tu nao trung lap.";
    }
    cout << endl;

    return 0;
}