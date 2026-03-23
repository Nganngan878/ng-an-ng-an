#include <iostream>
#include <cmath>
using namespace std;
int main(){
    char ch;
    cin >> ch;
    if(isalpha(ch)){
         cout<<"A";
    }
    else if(isdigit(ch)){
     cout<<"D";
    }
    else 
    cout<<"S";
    return 0;

}