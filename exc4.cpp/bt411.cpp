#include <iostream>
using namespace std;
int main(){
    int s1,s2,s3;
    cin >>s1>>s2>>s3;
    if(s1==0||s2==0||s3==0 && s1+s2+s3==180){
        cout<<"khong phai tam giac "<<endl;
    }
    else if(s1==s2||s2==s3){
        cout<<"I= Tam Giac deu"<<endl;
    }
    else{
        cout<<"S=Tam Giac thuong";
    }
    return 0;
}