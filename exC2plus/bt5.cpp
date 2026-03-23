#include <iostream>
using namespace std;
int main(){
    int so1, so2,tong, hieu, tich, thuong;
    cout <<"Nhap vap so thu nhat:";
    cin >> so1;
    cout <<"Nhap vap so thu hai:";
    cin >> so2;
    tong = so1 + so2;
    hieu = so1 - so2;
    tich = so1 * so2;
    thuong = so1 / so2;
    cout <<"Tong cua "<<so1<<"+"<<so2<<"="<<tong<<"\n";
    cout <<"Hieu cua "<<so1<<"-"<<so2<<"="<<hieu<<endl;
    cout <<"Tich cua "<<so1<<"*"<<so2<<"="<<tong<<endl;
    cout <<"Thuong cua "<<so1<<"/"<<so2<<"="<<static_cast<float> (so1)/(so2);
    return 0;
}