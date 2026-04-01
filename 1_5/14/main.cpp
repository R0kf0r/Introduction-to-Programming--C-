#include <iostream>
using namespace std;
int main()
{
	int n, i = 0, a = 0, b = 0, c = 0, k = 0, h = 0 , min = 100000000;
	cin >> n;
	while (n != 0) {
		if (k > 2) {
			a = b;
			b = c;
			c = n;
		}
		if (k == 0) {
			a = n;
		}
		if (k == 1) {
			b = n;
		}
		if (k == 2) {
			c = n;
		}
		if ((b > a && b > c) && a != 0 && b != 0 && c != 0) {
			i++;
			if (i >= 2) {
				if (h <= min) {
					min = h;
					h = 0;
				}
				else {
					h = 0;
				}
			}
		}
		if (i >= 1) {
			h++;
		}
		cin >> n;
		k++;
		}
	if (i <= 1) {
		cout << 0;
	}
	else {
		cout << min;
	}
}