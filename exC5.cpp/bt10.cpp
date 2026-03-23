#include <iostream>
using namespace std;
int main(){
    int n, sogoc,sodao=0;
    cout<<"Nhap mot so:";
    cin>>n;
    sogoc=n;
    while(n>0){
        int chuso=n%10;
        sodao=sodao*10+chuso;
        n=n/10;

    }
    if(sodao==sogoc){
        cout<<sogoc <<"doixung:";
    }
    else 
    cout<<sogoc<<"kkhong phai:";
    return 0;
}