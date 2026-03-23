#include <iostream>
using namespace std;
int main(){
    int n, fo=0,f1 =1,fn;
    cout<<"Nhap vao n:";
    cin >>n;
    cout <<"Fibonacci senquence";
    cout<< fo <<" ";
    if(n>=1) 
    cout<<f1<<" ";
    for(int i=2;i<=n;i++){
        fn=fo+f1;
        cout<<fn<<" ";
        fo=f1;
        f1=fn;
    }
}