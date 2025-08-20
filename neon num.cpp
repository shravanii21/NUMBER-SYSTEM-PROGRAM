#include <iostream>
using namespace std;

bool isNeon(int n) {
    int sq = n * n, sum = 0;
    while (sq > 0) {
        sum += sq % 10;
        sq /= 10;
    }
    return sum == n;
}

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;
    if (isNeon(n)) cout << n << " is a Neon number.\n";
    else cout << n << " is not a Neon number.\n";

    cout << "\nNeon numbers between 1 and 1000: ";
    for (int i = 1; i <= 1000; i++)
        if (isNeon(i)) cout << i << " ";
    return 0;
}

