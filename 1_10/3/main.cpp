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
	else if (c >= 'A' && c <= 'Z') {
		int nommer = int(c) - 'A';
		c = 'a' + nommer;
		cout << c;
	}
	else {
		cout << c;
	}
	return 0;
}