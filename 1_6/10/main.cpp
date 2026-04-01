#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
	double a, b, c, d, x1, x2, fl = 1;
	cin >> a >> b >> c;
	d = b * b - 4 * (a * c);
	if (a == 0 && b == 0 && c == 0) {
		cout << 3;
		fl = 0;
	}
	if ((a == 0) && (b == 0) && (c != 0)) {
		cout << 0;
		fl = 0;
	}
	if ((a == 0) && (b != 0)) {
		cout << 1 << " " << -c / b;
		fl = 0;
	}

	if (fl == 1) {
		if (d >= 0) {
			x1 = (-b - sqrt(d)) / (2 * a);
			x2 = (-b + sqrt(d)) / (2 * a);
			if (x1 == x2) {
				cout << 1 << " " << x1;
			}
			else if (x1 > x2) {
				cout << 2 << " " << x2 << " " << x1;
			}
			else {
				cout << 2 << " " << x1 << " " << x2;
			}
		}

		else {
			cout << 0;
		}
	}
	return 0;
}