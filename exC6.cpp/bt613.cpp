#include <iostream>
using namespace std;

void hoandoi(int *x, int *y){
    int tam;
    tam = *x;
    *x = *y;
    *y = tam;
}

int main() {
    int a, b;
    cout << " A = ";       cin >> a;
    cout << " B = ";       cin >> b;
    cout << "Truoc khi hoan doi " << a << " " << b;

    hoandoi(&a, &b);

    cout << "\nSau khi hoan doi " << a << " " << b;

    return 0;
}

