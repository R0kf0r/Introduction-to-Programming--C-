#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
	double a, b, c, d, e, f, y, x, n, k;
	cin >> a >> b >> c >> d >> e >> f;
	if (a * d - b * c != 0) {
		x = (e * d - b * f) / (a * d - b * c);
		y = (a * f - e * c) / (a * d - b * c);
		cout << 2 << " " << x << " " << y;
	}
	else {
		if (a * f - c * e == 0 && b * f - e * d == 0) {
			if (a == 0 && b == 0 && c == 0 && d == 0) {
				if ((e != 0) || (f != 0)) {
					cout << 0;
				}
				else {
					cout << 5;
				}
			}
			else {
				if ((a == 0) && (c == 0)) {
					if (b != 0) {
						y = e / b;
						cout << 4 << " " << y;
					}
					else {
						y = f / d;
						cout << 4 << " " << y;
					}
				}
				else {
					if ((b == 0) && (d == 0)) {
						if (a != 0) {
							x = e / a;
							cout << 3 << " " << x;
						}
						else {
							x = f / c;
							cout << 3 << " " << x;
						}
					}
					else {
						if (b != 0) {
							n = e / b;
							k = -a / b;
							cout << 1 << " " << k << " " << n;
						}
						else {
							n = f / d;
							k = -c / d;
							cout << 1 << " " << k << " " << n;
						}
					}
				}
			}
		}
		else {
			cout << 0;
		}
	}

	return 0;
}