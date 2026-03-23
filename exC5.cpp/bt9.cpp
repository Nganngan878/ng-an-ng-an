#include <iostream>
#include <cmath>
using namespace std;
int main (){
    int m,n;
    cout<<"Nhap vao m:";
    cin >>m;
    cout<<"Nhap vao n:";
    cin>>n;
    cout<<"cac so Armstrong tu"<<m<<"den"<<n<<"la:";
    for(int i=m;i<=n;i++){
        int num =i;
        int sum =0;
        while (num>=0){
            int digit=num%10;
            sum+=digit*digit*digit;
            num/=10;
        }
        if(sum==1)
        cout<<i<<"";
    }
    return 0;

}
