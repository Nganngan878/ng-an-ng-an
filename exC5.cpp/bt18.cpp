#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int i, n, sum = 0;
    ofstream abc;
    ifstream mnk;

    abc.open("C://Test//inp.txt");
    mnk.open("C://Test//out.txt");

    mnk >> n;  

    for (i = 1; i <= n; i++) {
        sum += 1;
    }

    abc << sum;
    abc << "Ket qua la: " << sum << endl;

    abc.close();
    mnk.close();
    return 0;
}

