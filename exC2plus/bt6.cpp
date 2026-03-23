#include <iostream>
using namespace std;
int main(){
    int bk;
    float cv, dt, pi=3.14;
    cout <<"Nhap bk:";
    cin >> bk;
    cv = 2 * pi * bk;
    dt =pi *  bk * bk;
    cout <<"Chu vi hinh tron"<<cv<<endl;
    cout <<"Dien tich hinh trong"<<dt;
    return 0;
}