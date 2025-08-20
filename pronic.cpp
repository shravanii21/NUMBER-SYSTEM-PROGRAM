#include <iostream>
using namespace std;

int main() {
    int n, flag = 0;
    cout << "Enter number: ";
    cin >> n;
    for (int i = 0; i <= n; i++) {
        if (i * (i + 1) == n) {
            flag = 1; break;
        }
    }
    if (flag) cout << n << " is a Pronic number.";
    else cout << n << " is not a Pronic number.";
    return 0;
}

