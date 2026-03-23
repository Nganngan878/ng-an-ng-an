#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Nhap vao n:";
    cin>>n;
    int phantu[n];
    for(int i=0;i<n;i++){
        cout<<"Nhap vao phan tu thu :"<<i+1<<":"<<endl;
        cin>>phantu[i];
    }
    cout<<"\nDanh sach cac mang co phan tu lon nhat\n ";
    int max=phantu[0];
    for(int i=1;i<n;i++){
        if(phantu[i]>max){
            max=phantu[i];
        }
    }
     cout<<"phan tu lon nhat "<<max<<endl;
}