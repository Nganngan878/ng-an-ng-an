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
        sum+=a[i];
    }
    cout<<"\n Danh sach tinh gia tri trung binh \n";
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";  
    }
    cout<<"\n Gia tri trung binh cac phan tu:"<<sum/n<<endl;

    return 0;
}
