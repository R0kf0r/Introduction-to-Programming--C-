#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
	double s = 0, s2 = 0, res = 0, sr = 0;
	int n, i = 0;
	cin >> n;

	while (n > 0) {
		s += n;
		s2 = s2 + (n * n);
		cin >> n;
		i++;
	}
	sr = (s*s) / i;
	res = sqrt((s2 - sr) / (i - 1));
	cout << setprecision(11) << fixed << res;
	return 0;
}