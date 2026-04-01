#include <iostream>
using namespace std;

double stepen(double a, int n) {
	if (n == 0) {
		return 1;
	}
	else if (n % 2 == 0) {
		if (n != 2) {
			return (a * a) * stepen(a*a, ((n-2) / 2));
		}
		else {
			return a * a;
		}
	}
	else if (n % 2 == 1) {
		if (n != 1) {
			return a * stepen(a, n - 1);
		}
		else {
			return a;
		}
	}
}

int main() {
	double a, n;
	cin >> a >> n;
	cout << stepen(a, n);
}