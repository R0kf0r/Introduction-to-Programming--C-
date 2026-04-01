#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
using namespace std;
int main() {
	int n, min = 100000;
	cin >> n;
	vector <int> a(n);

	for (int i = 0; i < n; i++) {
		cin >> a[i];
		if (a[i] > 0 && a[i] < min) {
			min = a[i];
		}
	}	
	cout << min;
	return 0;
}