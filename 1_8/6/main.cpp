#include <iostream>
using namespace std;

int main() {
	int a[100][100];
	int n, k;
	cin >> n;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> a[i][j];
		}
	}
	cin >> k;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if ((i == j) && (i + k < n) && (i + k >= 0)) {
				cout << a[i + k][j] << " ";
			}
		}
	}

}