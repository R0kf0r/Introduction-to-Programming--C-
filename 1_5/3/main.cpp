#include <iostream>
using namespace std;
int main()
{
	int n, k = 0, a = 1;
	cin >> n;
	while (n != 0) {
		n = n / 2;
		k++;
	}
	while ((k) != 0) {
		k--;
		cout << a << " ";
		a = a * 2;
	}
	return 0;
}