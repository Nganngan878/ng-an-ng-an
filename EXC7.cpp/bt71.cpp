#include <bits/stdc++.h>
using namespace std;
int main(){
    int  n;
    cout<<"Nhap vao so nhan vien:";
    cin>>n;
    int nhanvien[n];
    for(int i=0;i<n ;i++){
        cout<<" Nhap so gio lam viec cua nhan vien:"<<i+1<<":";
        cin>>nhanvien[i];
    }
    cout<<"\nDanh sach gio lam viec:\n";
    for(int i=0;i<n;i++){
        cout<<"nhanvien"<< i+1 <<"  : "<<nhanvien[i]<<endl;
    }
    return 0;

}