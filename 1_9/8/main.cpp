#include <iostream>
#include <cmath>
using namespace std;

int MinDivisor(int n) {
	int fl = 0;
	for (int i = 2; i <= int(sqrt(n)); i++) {
		if (n % i == 0) {
			fl = 1;
			return i;
		}
	}
	if (fl == 0) {
		return n;
	}
}

int main() {
	int n;
	cin >> n;
	cout << MinDivisor(n);
	return 0;
}