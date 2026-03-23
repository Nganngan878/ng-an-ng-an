#include <iostream>
using namespace std;
int main(){
    int gio, phut;
    cout <<"Nhap so gio :";
    cin >> gio;
    cout <<"Nhap so phut:";
    cin >> phut;
    int tongPhut = gio * 60 + phut;
    cout <<"Tong so phut la:" <<tongPhut << endl;
    return 0;
}