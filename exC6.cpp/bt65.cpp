#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int daoham(int ,int);
int main(){
    int x,y;
    cout<<"Nhap x:\n";
    cin>>x;
    cout<<"nhap y:\n";
    cin>>y;
    cout<<"f'(x):\n"<<daoham(x,y)<<endl;
    return 0;
}
int daoham(int n,int m){
    int daoham;
   daoham=m * pow(n,(m-1));
   return daoham;
}