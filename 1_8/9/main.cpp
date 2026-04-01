#include <iostream>
using namespace std;

int main() {
	int a[100][100];
	int n, m, k;
	cin >> n >> m;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}

	int ans[100][100];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			ans[j][n - i - 1] = a[i][j];
		}
		cout << endl;
	}
	
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			cout << ans[i][j] << " ";
		}
		cout << endl;
	}
	return 0;
}