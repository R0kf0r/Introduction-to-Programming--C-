#include <iostream>
using namespace std;

int f(int n, int k) {
	if (n >= k) {
		return 1 + f(n - k, k + 1);
	}
	else if (n >= 2) {
			return 1;
	}
	else {
		return 0;
	}
}

int main() {
	int n, k = 1;
	cin >> n;
	cout << f(n, k);
}