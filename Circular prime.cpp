#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int digits = 0, temp = num;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    int pow10 = pow(10, digits - 1);
    temp = num;
    bool flag = true;

    for (int i = 0; i < digits; i++) {
        if (!isPrime(temp)) { flag = false; break; }
        int first = temp / pow10;
        temp = (temp % pow10) * 10 + first; // rotate
    }

    if (flag) cout << num << " is a Circular Prime.";
    else cout << num << " is not a Circular Prime.";
    return 0;
}

