#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int original = n;
    int reversed = 0;

    if (n < 0) {
        cout << "No" << endl;
        return 0;
    }

    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n = n / 10;
    }

    if (reversed == original)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    return 0;
}