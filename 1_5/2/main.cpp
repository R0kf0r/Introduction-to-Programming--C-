#include <iostream>
using namespace std;
int main()
{
	int n, i = 2;
	cin >> n;

	while (n >= 2) {
		if (n % i == 0) {
			cout << i << " ";
			break;
		}
		i = i + 1;
	}
	return 0;
}