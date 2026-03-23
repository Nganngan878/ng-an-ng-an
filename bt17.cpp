#include <iostream>
using namespace std;

string toBin(int n){
    string r="";
    while(n){
        r=char(n%2+'0')+r;
        n/=2;
    }
    return r==""?"0":r;
}

int main(){
    int a=1256, b=10988;
    cout<<"1256: "<<toBin(a)<<'\n';
    cout<<"10988: "<<toBin(b)<<'\n';
}