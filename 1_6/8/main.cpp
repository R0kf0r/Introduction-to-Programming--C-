#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
	double n, x, s = 0, a;
	cin >> n;
	cin >> x;
	cin >> a;
	s = s + a;

		while (n != 0) {
			s = s * x;
			cin >> a;
			s = s + a;
			n--;
		}
		cout << s;
	return 0;
}