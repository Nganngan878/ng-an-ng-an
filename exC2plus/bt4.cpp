#include <iostream>
using namespace std;
int main(){
   int a, b, tg;
    cout <<"Nhap a:",cin >> a;
    cout <<"Nhap b:",cin >> b;
    cout <<"so vua nhap a="<<a<<",b="<<endl;
    tg=a;a=b;
    b=tg;
    cout <<"so sau hoan doi a="<<a<<",b="<<b;
    return 0;
}
    