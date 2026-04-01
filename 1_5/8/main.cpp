#include <iostream>
using namespace std;
int main()
{
	int n, k = 0, max = 0;
	cin >> n;
	while (n != 0) {
		if (n > max) {
			max = n;
			k = 0;
		}
		if (n == max) {
			k++;
		}
		cin >> n;
	}

	cout << k;
}