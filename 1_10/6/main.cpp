#include <iostream>
#include <string>
using namespace std;

int main() {
	string s1, s2;
	int k = 0, max = 0;
	char c;
	string a[100];
	getline(cin, s1);
	s1 += " ";

	for (auto c : s1) {
		if (c != ' ') {
			a[k] = c;
			k++;
		}
		else {
			if (k > max) {
				s2 = "";
				for (int i = 0; i < k; i++) {
					s2 += a[i];
				}
				max = k;
			}
			k = 0;

		}
	}
	cout << s2;
}