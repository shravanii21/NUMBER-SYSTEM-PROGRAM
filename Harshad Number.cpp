#include <iostream>
using namespace std;

int main() {
    int n, sum = 0, temp;
    cout << "Enter number: ";
    cin >> n;
    temp = n;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    if (n % sum == 0) cout << n << " is a Harshad number.";
    else cout << n << " is not a Harshad number.";
    return 0;
}

