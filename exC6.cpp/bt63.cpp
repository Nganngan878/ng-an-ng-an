#include <iostream>
#include <iomanip>
#include <String>
using namespace std;
void docaonhat(double,double,double,double);

int main(){
     double NE,SE,NW,SW;
    int DB,DN,TB,TN;
    cout<<"Nhap vao DB:\n";
    cin>>DB;
    cout<<"Nhap vao DN:\n";
    cin>>DN;
    cout<<"Nhap vao TB:\n";
    cin>>TB;
    cout<<"Nhap vao TN:\n";
    cin>>TN;
    cout<<"So lieu ban ra :\n"<<DB<<DN<<TB<<TN;
    docaonhat(NE,SE,NW,SW);
    return 0;
}
void docaonhat(double NE ,double SE ,double NW ,double SW ){
    double  docaonhat;
    if(NE>SE && NE >NW && NE>SW){
        docaonhat=NE;
        cout<<"DB:\n";
    }
    else if(SE>NE&&SE>NW>SE>SW){
        docaonhat=SE;
        cout<<"DM:\n";
    }
    else if(NW>SE&&NW>NE&&NW>SW){
        docaonhat=NW;
        cout<<"TB:\n";
    }
    else {
        docaonhat=SW;
        cout<<"TN:\n";
    }
    cout<< fixed << showpoint << setprecision(2);
    cout<<"division with $"<<docaonhat<<"in sales.\n";
}