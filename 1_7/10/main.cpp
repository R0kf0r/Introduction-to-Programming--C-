#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
using namespace std;
int main() {
	int n, k = 0;
	cin >> n;
	vector <int> a(n);

	for (int i = 1; i <= n; i++) {
		if (i != n) {
			cin >> a[i];
		}
		else {
			cin >> a[0];
		}	
	}
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}

	return 0;
}