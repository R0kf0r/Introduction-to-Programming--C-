#include <iostream>
#include <string>
using namespace std;

int main() {
	char c;
	cin >> c;
	if (c >= 'a' && c <= 'z') {
		int nommer = int(c) - 'a';
		c = 'A' + nommer;
		cout << c;
	}
	else {
		cout << c;
	}
	return 0;
}