#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int power = 1;

    while (power <= n) {
        power = power * 2;
    }

    cout << power << endl;

    return 0;
}