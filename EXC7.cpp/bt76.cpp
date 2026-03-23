#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Nhap vao n: ";
    cin >> n;
    int a[n];
    for( int i=0;i<n;i++){
        cout<<"phan tu thu:"<<i<<":";
        cin>>a[i];
    }
    cout<<"\n Danh sach  vua nhap \n";
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";  
    }
    cout<<endl;
    int t1=0;
    int t2=0;
    for(int i=0;i<n;i++){
        if(a[i]%2==0)  {
            t1+=a[i];
        }
    }
    for(int i=0;i<n;i++){
        if(a[i]%2!=0)  {
            t2+=a[i];
        }
    }
    cout<<"tong phan tu so chan "<<t1<<endl;
    cout<<"tong phan tu le "<<t2;

}
