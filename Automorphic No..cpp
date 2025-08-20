#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    long sq = (long)num * num;

    int temp = num;
    bool flag = true;
    while (temp > 0) {
        if (temp % 10 != sq % 10) {
            flag = false;
            break;
        }
        temp /= 10;
        sq /= 10;
    }

    if (flag) cout << num << " is an Automorphic number.";
    else cout << num << " is not an Automorphic number.";
    return 0;
}

