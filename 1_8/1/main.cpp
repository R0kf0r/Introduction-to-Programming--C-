#include <iostream>
#include <climits>
using namespace std;

int main() {
	int n, m, max = INT_MIN, k, l;
	cin >> n >> m;
	int a[100][100];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
			if (a[i][j] > max) {
				max = a[i][j];
				k = i;
				l = j;
			}
		}
	}
	cout << k << " " << l;
	return 0;
}