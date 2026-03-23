#include <iostream>
#include <math.h>
using namespace std;
int main(){
    int n;
    cout<<" nhap vao n:\n";
    cin>> n; 
    int i = 2;         
    int count = 0;
    while (i <= sqrt(n)) {   
        if (n % i == 0) {
            count++;
        }
       i++;
    }
    if(count ==0 && n>1){
        cout<<"\n:"<<n<<"is Prime";
        cout<<"\n:"<<n<<"Not Prime";
    }
    return 0;
}