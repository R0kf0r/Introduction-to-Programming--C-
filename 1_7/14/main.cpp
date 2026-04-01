#include <iostream>
#include <vector>
using namespace std;

int main() {
	int n, k, m, p;
	cin >> n;
	cin >> k;
	vector <int> a(n);

	for (int i = 0; i < n; i++) {
		a[i] = i + 1;
	}
	while (k != 0) {
		cin >> m >> p;
		for (int i = m - 1; i < p; i++) {
			a[i] = 0;
		}
		k--;
	}
	for (int i = 0; i < n; i++) {
		if (a[i] != 0) {
			cout << "I";
		}
		else {
			cout << ".";
		}
	}
}