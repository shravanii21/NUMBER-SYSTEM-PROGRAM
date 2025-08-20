#include <iostream>
using namespace std;

int digitSum(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    int sum = n;
    while (sum > 9) sum = digitSum(sum);
    if (sum == 1) cout << n << " is a Magic number.";
    else cout << n << " is not a Magic number.";
    return 0;
}

