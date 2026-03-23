#include <iostream>
using namespace std;
int main(){
    float  h, w, cv, dt; 
    cout <<"Nhap chieu cao:";
    cin >> h;
    cout <<"Nhap chieu rong:";
    cin >> w;
    cv = 2 * (h+w);
    dt = h * w;
    cout <<"Chu vi hinh chu nhat ="<<cv<<endl;
    cout <<"Dien tich hinh chu nhat ="<<dt;
    return 0;
}
