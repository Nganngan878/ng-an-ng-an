#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout << "Nhap vao n: ";
    cin >> n;
    int a[n];
    for( int i=0;i<n;i++){
        cout<<"phan tu thu:"<<i<<":";
        cin>>a[i];
    }
    cout<<"\n Danh sach  vua nhap \n";
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";  
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]==a[j]){
                for(int k=j;k<n-1;k++){
                    a[k]=a[k+1];
                }
                n--;
            }
            else {
                j++;
            }
        }
    }
    cout << "\nMang sau khi xoa cac phan tu trung:\n";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    return 0;
}
