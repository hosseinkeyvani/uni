#include <iostream>
using namespace std;

bool isPrime(int number) {
    if (number <= 1) return false;
    for (int i = 2; i * i <= number; i++) {
        if (number % i == 0) return false;
    }
    return true;
}

int main() {
    int n;
    cin >> n;
    int m = n;
    int digitSum = 0;
    int counter = 0;

    while (counter < 5 && n > 0) {
        digitSum += n % 10;
        n /= 10;
        counter++;
    }

    int b = digitSum;
    int number = m + 1;
    int i = 0;

    while (i < b) {
        if (isPrime(number)) {
            i++;
            if (i == b) {
                cout << number << endl;
            }
        }
        number++;
    }

    return 0;
}