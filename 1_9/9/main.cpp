#include <iostream>
#include <cmath>
using namespace std;

    bool isPrime(int n) {
        int k = 0;
        for (int i = 2; i < trunc(sqrt(n)) + 1; i++) {
            if (n % i == 0) {
                k++;
            }
        }
        if (k >= 1) {
            return 0;
        }
        else {
            return 1;
        }
    }

    int main() {
        int n;
        cin >> n;
        if (isPrime(n) == 1) {
            cout << "YES";
        }
        else {
            cout << "NO";
        }
    }