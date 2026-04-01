#include <iostream>
using namespace std;

int main() {
	int a[100][100];
	int n, m, k = 1;
	cin >> n >> m;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (i % 2 == 0) {
				a[i][j] = k;
			}
			else {
				a[i][j] = m + a[i - 1][m - 1] - j;
			}
			k++;
		}
	}
	
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout.width(4);
			cout << a[i][j];
		}
		cout << endl;
	}
	return 0;
}