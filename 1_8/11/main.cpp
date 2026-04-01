#include <iostream>
using namespace std;

int main() {
	int n, m, k, l = 0, h;
	int a[100][100];

	cin >> n >> m;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			a[i][j] = 0;
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			l++;
			k = j;
			h = i;
			if (a[i][j] == 0) {
				a[i][j] = l;
			}
			else {
				l--;
			}
			
			while ((k > 0) && (h < n - 1) && (a[h + 1][k - 1]) == 0) {
				l++;
				h++;
				k--;
				a[h][k] = l;
			}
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