#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Nhap vao n: ";
    cin >> n;
    int vitrixoa,a[n];
    for( int i=0;i<n;i++){
        cout<<"phan tu cac vi tri:"<<i+i<<":";
        cin>>a[n];
    }
    cout<<"\n Danh sach sau khi xoa\n";
    n++;
    for(int i=n;i>vitrixoa;i--){
        a[i]=a[i+1];
    }
    return 0;
}
