#include <iostream>
using namespace std;
int main()
{
	int n, s, k = 0, a = 1;
	cin >> n;
	s = n;
	while (n != 0) {
		n = n / 2;
		k++;
	}
	while ((k - 1) != 0) {
		k--;
		a = a * 2;
	}
	if (a == s) {
		cout << "YES";
	}
	else {
		cout << "NO";
	}
}