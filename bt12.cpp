#include <iostream>
#include <string> 
#include <cmath>
using namespace std;
int main() {
    string hex = "1056";
    int decimal = stoi(hex, nullptr, 16); 
    cout << "He 10: " << decimal << endl;
    cout << "He 8 : " << oct << decimal << endl; 
    return 0;
}
