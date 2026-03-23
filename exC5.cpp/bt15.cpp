#include <iostream>
using namespace std;

int main(){
    int i, n;
    int max = 0; // khai báo và khởi tạo max
    cout << "Nhap vao n: ";
    cin >> n;

    for(i = 1; i <= n; i++){
        if(i % 2 == 1){ // chỉ kiểm tra số lẻ
            if(i > max){
                max = i;
            }
        }
    }

    if(max > 0)
        cout << "So le lon nhat <= n la: " << max;
    else
        cout << "Khong co so le nao.";
    return 0;
}
