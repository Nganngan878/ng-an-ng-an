#include <iostream>
using namespace std;
int main(){
    double chieudai, chieurong, dientich;
    cout<<"Nhap vao chieu dai (L):";
    cin >> chieudai;
    cout <<"Nhap vao chieu rong (W):";
    cin >> chieurong;
    double dienTich = chieudai * chieurong;
    if (dientich > 180) {
        cout << "La dien tich hinh chu nhat lon hon 180." << endl;
    } else if (dientich == 170) {
        cout << "Dien tich bang 170." << endl;
    } else {
        cout << "Khong phai dien tich hinh chu nhat lon hon 180." << endl;
    }
        return 0;
    

}