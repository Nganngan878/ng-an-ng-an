#include <iostream>
using namespace std;
int main(){
    int i=0,n ,sum=0;
    cout<<"Nhap Vao n:";
    cin>>n;
    for(i=0;sum+i<=n;i++){
        sum+=i;
    }
    cout<<i;
}