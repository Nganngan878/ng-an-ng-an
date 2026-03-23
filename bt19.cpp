#include <iostream>
#include <bitset>
using namespace std;

int main() {
    string hex = "ABC7"; 
    string bin = "";
    for (char c : hex) {             
        int v = stoi(string(1,c),0,16); 
        bin += bitset<4>(v).to_string(); 
    }
    bin.erase(0, bin.find_first_not_of('0')); 
    cout << hex << " -> " << bin << endl;
}

