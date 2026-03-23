#include <iostream>
using namespace std;
int main(){
    int n;float sum=0;
    cout << "Nhap vao n: ";
    cin >> n;
    float a[n];
    for( int i=0;i<n;i++){
        cout<<"phan tu thu:"<<i<<":";
        cin>>a[i];
    }
    cout<<"\n Danh sach  vua nhap \n";
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";  
    }
    cout<<endl;
    int min=a[0];
    int max=a[0];
    for(int i=0;i<n;i++){
         if (a[i] > max) max = a[i];
    }
     for(int i=0;i<n;i++){
         if (a[i] < min) min = a[i];
    }
    sum=(min+max)/2;
    cout<<"trung binh phan tu nho va lon nhat la:"<<sum<<endl;

}