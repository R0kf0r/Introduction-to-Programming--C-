#include <iostream>
using namespace std;
int main()
{
	int a, b, c, d;
	cin >> a >> b >> c >> d;
	if (a - c == 1 || a - c == -1) {
		if (b - d == 2 || b - d == -2) {
			cout << "YES";
		}
		else {
			cout << "NO";
		}
	} 
	else if (b - d == 1 || b - d == -1) {
		if (a - c == 2 || a - c == -2) {
			cout << "YES";
		}
		else {
			cout << "NO";
		}
	}
	else {
		cout << "NO";
	}
}