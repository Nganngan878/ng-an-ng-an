#include <bits/stdc++.h>
using namespace std;

void hienthi(int a[50], int n){
    for(int i = 0; i < n; i++){
        cout << "a[" << i << "] = " << setw(4) << a[i] << "  "; 
    }
    cout << endl;
}

int main(){
    int  n;
    int a[50];

    cout << "Nhap vao n : ";
    cin >> n;
    if (n <= 0 || n > 50) {
        return 1; 
    }
 
    for(int i = 0; i < n; i++){
      cout << "Phan tu a[" << i <<  "]: ";
            cin >> a[i];
    }

    cout << "\nMang vua nhap:\n";
    hienthi(a, n );
    int max=a[50];
    for (int i=0; i<n;i++){
    	for (int j=0;j<n;j++){
    		if(a[i]>max){
    			max=a[i];
			}
		}
	}
	cout<<"\ngia tri lon nhat : \n"<<max;
    int solanxuathien=0;
    for(int i=0;i<n;i++){
        if(a[i]==solanxuathien){
            solanxuathien++;
        }
    }
    cout<<"\n So lan xuat hien trong mang"<<solanxuathien<<endl;
}
