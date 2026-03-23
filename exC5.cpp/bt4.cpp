#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int i=1,n,s=0;
    cout<<" Nhap n:";
    cin>>n;
    for( i = 1; i <= n; i++){
        s+=i*i;
    }
    cout<<"Tong tu 1 den"<<n<<":"<<s;
    return 0;
}