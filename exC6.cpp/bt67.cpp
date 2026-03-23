#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
double  Buudienkeo(double keolon ,double keonho ,double sokeocosan);
int main(){
    int keonho,keolon,sokeocosan;
    cout<<"Nhap vao keolon:\n ";
    cin>>keolon;
    cout<<"Nhap vao keonho:\n";
    cin>>keonho;
    cout<<"Nhap vao sokeocosan:\n";
    cin>>sokeocosan;
    cout<<Buudienkeo(keolon,keonho,sokeocosan);
    return 0;
}
double  Buudienkeo(double keolon ,double keonho ,double sokeocosan){
int nLon = (int)keolon;
int nNho = (int)keonho;
int soluongmongmuon = (int)sokeocosan;
    if(nNho*2 +nLon*5 == soluongmongmuon){
        cout<<"so keo nho dat yeu cau:\n";
        return nNho;
    }
    else if(nNho*2 +nLon*5 > soluongmongmuon){
        cout<<"so keo nho dat yeu cau:\n";
        return (soluongmongmuon-(nLon*5))/2;
    }
    else {
        cout<<"bi loi:\n";
        return -1;
    }
    return 0;
}