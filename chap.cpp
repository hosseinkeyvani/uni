#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int height = 2 * n + 1;

    for (int i = 0; i < height; i++) {
        int stars = i <= n ? 2 * i + 1 : 2 * (height - i - 1) + 1;
        int spaces = (height - stars) / 2;

        for (int j = 0; j < spaces; j++)
            cout << ' ';
        for (int j = 0; j < stars; j++)
            cout << '*';
        cout << endl;
    }

    return 0;
}
