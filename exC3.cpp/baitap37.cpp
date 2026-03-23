#include <iostream>
using namespace std;
int main(){
    int x, y, p, s, q;
    cout <<"Nhap gia tri x: ";
    cin >> x;
    cout <<"Nhap gia tri y: ";
    cin >> y;
     cout <<"Nhap gia tri p: ";
    cin >> p;
    cout <<"Nhap gia tri s: ";
    cin >> s;
    cout <<"Nhap gia tri q: ";
    cin >> q;
    p = x * y;
    s = x + y;
    q = s ^ 2 + p * (s * x) * (p + y);
    cout<<"Nhap cac phep tinh: "<<endl;
    cout<<"p = x*y: " << p << endl;
    cout<<"s = x+y: "<< s << endl;
    cout<<"q = s^2+p*(s*x)*(p+y):" <<q<<endl;
    return 0;

}