#include <iostream>
using namespace std;

int main() {
    string num;
    cout << "Enter a number: ";
    cin >> num;

    bool hasZero = false;
    for (int i = 1; i < num.size(); i++)
        if (num[i] == '0') { hasZero = true; break; }

    if (num[0] != '0' && hasZero)
        cout << num << " is a Duck number.";
    else
        cout << num << " is not a Duck number.";
    return 0;
}

