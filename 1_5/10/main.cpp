#include <iostream>
using namespace std;
int main()
{
	int n, i = 0, a = 0, b = 0, c;
	cin >> n;
	while (i != n) {
		if (i == 0) {
			a = 0;
			c = a;
		}
		if (i == 1) {
			a = 1;
			c = a;
		}
		if (i == 2) {
			b = 1;
			c = b;
		}
		if (i % 2 == 1) {
			a = a + b;
			c = a;
		}
		else {
			b = a + b;
			c = b;
		}
		i++;
	}
	if (n == 0) {
		cout << 0;
	}
	else if (n == 1) {
		cout << 1;
	}
	else {
		cout << c;
	}
}