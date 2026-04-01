#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
using namespace std;
int main() {
	int n;
	cin >> n;
	vector <int> a(n);

	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	for (int i = 0; i < n - 1; i++) {
		if (a[i + 1] > a[i]) {
			cout << a[i + 1] << " ";
		}
	}
	
	return 0;
}