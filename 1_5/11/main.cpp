#include <iostream>
using namespace std;
int main()
{
	int n, i = 0, a = 0, b = 0, c = 0;
	cin >> n;
	while (c < n) {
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
	if (c == n) {
		cout << i;
	}
	else {
		cout << -1;
	}
		
}