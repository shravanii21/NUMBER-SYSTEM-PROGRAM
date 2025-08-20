#include <iostream>
using namespace std;

int main() {
    int n, sum = 0, prod = 1;
    cout << "Enter number: ";
    cin >> n;
    int temp = n;
    while (temp > 0) {
        int r = temp % 10;
        sum += r;
        prod *= r;
        temp /= 10;
    }
    if (sum == prod) cout << n << " is a Spy number.";
    else cout << n << " is not a Spy number.";
    return 0;
}

