#include <iostream>
using namespace std;
int main(){
    int a;
    cout<<"nhap vao mot so vao vi tu 1-10:\n";
    cout <<" va toi hien thi so la ma cua con so do:\n";
    cin >>a;
    if(a<1 ||a>10){
        cout <<"loi sai:";
    }
    else 
    cout <<"Phien ban chu so la ma: ";
    switch(a){
        case 1 :cout<<a<<"is I.\n";
        break;
        case 2 :cout<<a<<"is II.\n";
        break;
        case 3 :cout<<a<<"is III.\n";
        break;
        case 4 :cout<<a<<"is IV.\n";
        break;
        case 5 :cout<<a<<"is V.\n";
        break;
        case 6 :cout<<a<<"is VI.\n";
        break;
        case 7 :cout<<a<<"is VII.\n";
        break;
        case 8 :cout<<a<<"is VIII.\n";
        break;
        case 9 :cout<<a<<"is IX.\n";
        break;
        case 10 :cout<<a<<"is X.\n";
        break;
    }
    return 0;
}