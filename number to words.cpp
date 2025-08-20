#include <iostream>
using namespace std;

string one[] = {"", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"};
string ten[] = {"", "Ten", "Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};

void convert(int n) {
    if (n >= 1000) {
        cout << one[n/1000] << " Thousand ";
        n %= 1000;
    }
    if (n >= 100) {
        cout << one[n/100] << " Hundred ";
        n %= 100;
    }
    if (n >= 10) {
        cout << ten[n/10] << " ";
        n %= 10;
    }
    if (n > 0) cout << one[n];
}

int main() {
    int num;
    cout << "Enter number (1-9999): ";
    cin >> num;
    convert(num);
    return 0;
}

