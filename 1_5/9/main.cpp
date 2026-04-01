#include <iostream>
using namespace std;
int main()
{
	int n, max = 0, min = 0;

	cin >> n;

	while (n != 0) {
		if (n >= max) {
			min = max;
			max = n;
		}
		if (n < max && min < n) {
			min = n;
		}
		cin >> n;
	}

	cout << min;
}