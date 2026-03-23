#include <iostream>
using namespace std;
int main (){
    int thang , ngay, nam;
    cout <<"Nhap (duoi dang so) mot thang ,mot ngay va mot hai- nam chu so ,\n";
     cout <<"Va chuong trinh se xac dinh xem ngay do co phai la phep thuat khong .\n";
    cout <<"Nhap thang:";
    cin >> thang;
    cout <<"Nhap ngay:";
    cin >> ngay;
    cout <<"Nhap nam co hai chu so";
    cin >> nam;
    if(nam= thang*ngay)
    cout <<"Ngay thang that ki dieu: ";
    else 
    cout<<"Ngay thang khong ki dieu:";
    return 0;

}