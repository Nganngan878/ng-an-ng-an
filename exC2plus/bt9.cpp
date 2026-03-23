#include <iostream>
using namespace std;
int main(){
   int goc1, goc2, goc3;
    cout <<"Nhap goc thu nhat:";
    cin >> goc1;
    cout <<"Nhap goc thu hai:";
    cin >> goc2;
    cout <<"Nhap goc thu ba:";
    cin >> goc3;
    if(goc1>0 && goc2>0 && goc3>0 && (goc1+goc2+goc3==180)){
        cout<<"la mot tam giac:"<<endl;
    }
    else{
        cout <<"khong phai tam giac:"<<endl;}
      return 0;   
}