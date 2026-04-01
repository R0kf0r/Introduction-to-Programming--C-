#include <iostream>
#include <cmath>
using namespace std;

double power(double a, double n) {
	if (n == 0) {
		return 1;
	}
	else if (n > 0) {
		return a * (power(a, n - 1));
	}
	else {
		return (1 / a) * power(a, n + 1);
	}
	
}

int main() {
	double a, n;
	cin >> a >> n;
	cout << power(a, n);
	return 0;
}