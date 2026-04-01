#include <iostream>
using namespace std;
int main()
{
	int n, i = 0, a = 0, b = 0, c = 0, k = 0;
	cin >> n;
	while (n != 0) {
		if (k > 2) {
			a = b;
			b = c;
			c = n;
		}
		if (k == 0) {
			a = n;
		}
		if (k == 1) {
			b = n;
		}
		if (k == 2) {
			c = n;
		}
		if ((b > a && b > c) && a != 0 && b != 0 && c != 0) {
			i++;
		}
		cin >> n;
		k++;
		}
		
	cout << i;
}