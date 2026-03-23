#include <iostream>
using namespace std;
int main(){
    int so,tich=1;
    cout<<"Nhap vao so: ";
    cin >> so;
    while(so!=0){
        tich=tich *(so%10);
        so=so/10;
    }
    cout<<"Tich cua cac chu so:"<<tich;
    return 0;
}