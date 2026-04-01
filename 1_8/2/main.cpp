#include <iostream>
#include <climits>
using namespace std;

int main() {
	int n;
	cin >> n;
	string a[100][100];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if ((i == j) || (i + j == n - 1) || (n - 1 == 2 * i) || (n - 1 == 2 * j)) {
				a[i][j] = "*";
			}
			else {
				a[i][j] = ".";
			}
			
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}