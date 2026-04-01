#include <iostream>
using namespace std;
int main()
{
	int n, i = 1, a = 0, b = 0, c = 0, h = 1, k = 0;
	cin >> n;
	while (n != 0) {
		if (k % 2 == 0 || k == 0) {
			a = n;
		}
		else {
			b = n;
		}
		if (a == b) {
			i++;
			if (i > h) {
				h = i;
			}
			
		}
		else {
			i = 1;
		}
		cin >> n;
		k++;
	}
	if (h != 1) {
		cout << h;
	}
	else {
		cout << 1;
	}
}