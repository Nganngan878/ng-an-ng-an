#include <iostream>
using namespace std;
int main(){
     int i=0,n,sn=0;
    cout<<"Nhap vao n:";
    cin >>n;
    for(i=0; i<=n ;i++){
        if(i%2==0)
      sn+=i;
    }
    cout<<"Tong tu 1 den "<<n<<":"<<sn;
    return 0;
}