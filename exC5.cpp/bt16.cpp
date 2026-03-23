#include <iostream>
using namespace std;
int main(){
    int so,n,i=1,le=0,tong=0,dem=0;
    cout<<"Nhap vao n:";
    cin>>n;
    while ( n> 0) {
 so=n%10;
 if(so%2==1){
 le=le + (i*so);
 i=i*10;
 dem=dem+1;
 tong=tong+so;
}
 
}
}