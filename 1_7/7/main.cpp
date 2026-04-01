#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
using namespace std;
int main() {
	int n, min = 2147483647, k = 0;
	cin >> n;
	vector <int> a(n);

	for (int i = 0; i < n; i++) {
		cin >> a[i];
		if (a[i] % 2 != 0) {
			if (a[i] < min) {
				min = a[i];
			}
			k++;
		}
	}	
	if (k > 0) {
		cout << min;
	}
	else {
		cout << 0;
	}
	return 0;
}