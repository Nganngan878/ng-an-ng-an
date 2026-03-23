#include <iostream>
#include <iomanip>
using namespace std;
double giaban(double ,double);
int main (){
    double chiphi,phantram;
    cout<<"tinh gia  ban:\n";
    cin>>chiphi;
    cout<<"tinh phamtram:\n ";
    cin>>phantram;
    cout<< fixed << showpoint << setprecision(2);
    cout<<"Sp:"<<giaban(chiphi,phantram);
    return 0;   
}
double giaban(double chiphi,double phantram){
    phantram/=100;
    return chiphi*(1+ phantram);
}