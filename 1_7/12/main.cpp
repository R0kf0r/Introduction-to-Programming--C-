#include <vector>
#include <iostream>
#include <cmath>
using namespace std;
int main() {
	int n, k = 0;
	cin >> n;
	vector <int> a(n);

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < n; i++) {
		k = 0;
		for (int j = 0; j < n; j++) {
			if (a[i] == a[j]) {
				k++;
			}
		}
		if (k == 1) {
			cout << a[i] << " ";
		}
	}
}