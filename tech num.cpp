#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, digits = 0;
    cout << "Enter number: ";
    cin >> n;
    int temp = n;
    while (temp > 0) { digits++; temp /= 10; }

    if (digits % 2 != 0) {
        cout << n << " is not a Tech number.";
        return 0;
    }

    int div = pow(10, digits/2);
    int first = n / div;
    int second = n % div;
    int sum = first + second;

    if (sum * sum == n) cout << n << " is a Tech number.";
    else cout << n << " is not a Tech number.";
    return 0;
}


