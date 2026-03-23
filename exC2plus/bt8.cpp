#include <iostream>
using namespace std;
int main(){
    int ngay, thang, nam, ngay_con_lai;
    cout <<"Nhap so ngay :";
    cin >> ngay;
    nam = ngay / 365;
    ngay = ngay % 365;
    thang  = ngay / 30;
    ngay_con_lai = ngay % 30;
    cout <<"Nam:" << nam << endl;
    cout <<"Thang:" << thang << endl;
    cout <<"Ngay:"  << ngay_con_lai << endl;
    return 0;
}