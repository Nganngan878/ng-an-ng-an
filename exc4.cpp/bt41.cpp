// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout <<"Nhap vo mot so nguyen n:";
//     cin >> n;
//     if( n>0){
//         cout <<"ban da nhap mot so nguyen duong " <<n<<endl;

//     }
//     cout <<" tuyen bo cai nay thuc hien khong duoc :";
//     return 0;
// }
#include <stdio.h>

int main(){
// //  dataType ArrayName[sizeOfArray];
//   int a[5];// khai bao mang
// //  scanf(%d,&a[1]);
// //  printf("Gia tri: %d",a[1])
// for(int i=0;i<5;i++){
// 	printf("Nhap vao gia tri cho phan tu %d: " ,i+1);
// 	scanf("%d" ,&a[i] );
// }
// for(int i=0;i<5;i++){
//     printf("%d:",a[i]);
// }
// printf("\n");
// for(int i=0;i>=0;i--){
// 	printf("%d ",a[i]);
// }
  return 0;
  int n;
  //nhập số lượng trong mảng
  scanf("%d",&n);
  int a[n];
  for(int i=0;i<n;i++){
 scanf("%d",a[i]);
  }
  printf("\n");
  for(int i=0;i<n;i--){
    printf("%d",a[i]);
  }
  // tự nhập số lượng của mạng từ bàn phím
  //C2
  int a[100]={0};
  for(int i=0;i<100;i++){
    printf("%d",a[i]);
  }
  return 0;
  // cách nhập tham số

}
  void nhap(int a[],int n){
    printf("Nhap cac phan tu trong mang\n");
    for(int i=0;i<n;i++){
        printf("%d",&a[i]);
    }
  }

  int main(){
    int n,a[100];
    scanf("%d",&n);
    nhap(a,n);
    in(a, n);
    sum(a,n);
    return 0;


  }
 void in(int a[],int n){
    for(int i=0;i<n;i++){
        printf("%d",a[i]);
    }
 }
 int sum(int a[],int n){
    int res=0;
    for(int i=0;i<n;i++)
        res+=a[i];
        return res;
    
 }