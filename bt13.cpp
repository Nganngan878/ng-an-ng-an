
#include <iostream>
#include <sstream>
using namespace std;

int main() {
    string oct;
    cout << "Nhap so he 8: ";
    cin >> oct;
    int dec = stoi(oct, nullptr, 8);
    stringstream ss;
    ss << hex << uppercase << dec;
    cout << "He 16 tuong ung: " << ss.str();
    return 0;
}