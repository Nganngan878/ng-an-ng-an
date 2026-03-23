#include <bits/stdc++.h>
using namespace std;

void hienthi(int a[][10], int hang, int cot){
    for(int i = 0; i < hang; i++){
        for(int j = 0; j < cot; j++){
            cout << "a[" << i << "][" << j << "] = " << setw(4) << a[i][j] << "  ";
        }
        cout << endl;
    }
}

int main(){
    int m, n;
    int a[10][10];

    cout << "Nhap vao n hang: ";
    cin >> n;
    cout << "Nhap vao m cot: ";
    cin >> m;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << "Phan tu a[" << i << "," << j << "]: ";
            cin >> a[i][j];
        }
    }

    cout << "\nMang vua nhap:\n";
    hienthi(a, n, m);

    int sumphu = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(i + j == n - 1){
                sumphu += a[i][j];
            }
        }
    }
    cout << "\nTong duong cheo phu: " << sumphu << endl;

    int hang, tonghang=0;
	cout<<"\n nhap vao hang: ";
	cin>>hang;

	for (int j=0; j<n;j++){
		tonghang+= a[hang][j];
	}
	cout<<"\n tong cua hang:"<<hang<<" la:"<<tonghang;
	
	int cot, tongcot=0;
	cout<<"\n nhap so cot: ";
	cin>>cot;

	for (int i=0; i<n;i++){
		tongcot+=a[i][cot];
	}
	cout<<"\n tong cua cot: "<<cot<<" la: "<<tongcot;
	
	return 0;
}
