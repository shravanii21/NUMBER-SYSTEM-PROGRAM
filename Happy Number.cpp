#include <iostream>
using namespace std;

int sumSquare(int n) {
    int sum = 0;
    while (n > 0) {
        int r = n % 10;
        sum += r * r;
        n /= 10;
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    int slow = n, fast = n;
    do {
        slow = sumSquare(slow);
        fast = sumSquare(sumSquare(fast));
    } while (slow != fast);

    if (slow == 1) cout << n << " is a Happy number.";
    else cout << n << " is not a Happy number.";
    return 0;
}

