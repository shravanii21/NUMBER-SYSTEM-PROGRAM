#include <iostream>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    if (gcd(a, b) == 1)
        cout << a << " and " << b << " are Co-Prime.";
    else
        cout << a << " and " << b << " are not Co-Prime.";
    return 0;
}

