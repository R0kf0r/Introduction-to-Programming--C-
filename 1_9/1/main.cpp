#include <iostream>
using namespace std;

int min(int m, int n) {
	if (m > n) {
		return n;
	}
	else {
		return m;
	}
}
int min(int a, int b, int c, int d) {
	if (min(a, b) > min(c, d)) {
		return min(c, d);
	}
	else {
		return min(a, b);
	}
}

int main() {
	int a, b, c, d;
	cin >> a >> b >> c >> d;
	cout << min(a, b, c, d);
}