#include <iostream>
using namespace std;

int main() {
    string b; 
    cin >> b;

    int dec = 0;
    for (char c : b)
        dec = dec * 2 + (c - '0');

    cout << dec << '\n';
    printf("%X\n", dec);

    return 0;
}
