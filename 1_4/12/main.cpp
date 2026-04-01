#include <iostream>
using namespace std;
int main()
{
	int n, m, x, y;
	cin >> n >> m >> x >> y;
	if (n > m) {
		if ((m - x) < x) {
			if ((n - y) < y) {
				if ((m - x) < (n - y)) {
					cout << m - x;
				}
				else {
					cout << n - y;
				}
			}
			else {
				if ((m - x) < (y)) {
					cout << m - x;
				}
				else {
					cout << y;
				}
			}
		}
		else {
			if ((n - y) < y) {
				if ((x) < (n - y)) {
					cout << x;
				}
				else {
					cout << n - y;
				}
			}
			else {
				if ((x) < (y)) {
					cout << x;
				}
				else {
					cout << y;
				}
			}
		}
	}
	else {
		if ((n - x) < x) {
			if ((m - y) < y) {
				if ((n - x) < (m - y)) {
					cout << n - x;
				}
				else {
					cout << m - y;
				}
			}
			else {
				if ((n - x) < (y)) {
					cout << n - x;
				}
				else {
					cout << y;
				}
			}
		}
		else {
			if ((m - y) < y) {
				if ((x) < (m - y)) {
					cout << x;
				}
				else {
					cout << m - y;
				}
			}
			else {
				if ((x) < (y)) {
					cout << x;
				}
				else {
					cout << y;
				}
			}
		}
	}
}