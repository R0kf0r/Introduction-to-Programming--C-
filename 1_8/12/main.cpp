#include <iostream>
using namespace std;

int main() {
	int n, m, k = 1, l = 0, h, i, j;
	int a[100][100];

	cin >> n >> m;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			a[i][j] = 0;
		}
	}

	for (i = 0; i < n; i++) {
		for (j = 0; j < m; j++) {
			if ((i % 2 != 0) && (j == 0)) {
				if (m > 1) {
					j++;
				}
				else {
					i++;
				}
			}
			a[i][j] = k;
			k++;
			j++;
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