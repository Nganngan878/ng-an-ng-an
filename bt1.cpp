#include <iostream>
#include <string> 
#include <cmath>
using namespace std;
int main(){
string b = "1001001100"; 
int n = b.length();
int result = 0;
for (int i = 0; i < n; i++) {
if (b[i]== '1') {
result += pow(2, n -i -1);
}
}
cout << "So thap phan la: " << result << endl;
return 0;
}