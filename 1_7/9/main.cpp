#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
using namespace std;
int main() {
	int n, k = 0;
	cin >> n;
	vector <int> a(n);

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int tmp;
	for (int i = 0; i < n - 1; i++) {
		if (i % 2 == 0) {
			tmp = a[i];
			a[i] = a[i + 1];
			a[i + 1] = tmp;
			if (n % 2 == 1 && i == n - 2) {
				break;
			}
		}
	}
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	return 0;
}