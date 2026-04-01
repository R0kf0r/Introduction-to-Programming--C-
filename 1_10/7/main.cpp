#include <iostream>
#include <string>
using namespace std;

int main() {
	string s1, s3;
	int fl = 0, k = 0, s2 = 0;
	getline(cin, s1);
	s1 += ".";

	for (auto c : s1) {
		if ((c >= '0' && c <= '9') || (c == '.') || (c == ' ')) {
			if ((c != '.') && (c != ' ')) {
				if (s2 != 0) {
					s2 = s2 * 10;
				}
				s2 += c - '0';
				s3 += c;
			}
			else {
				if ((s3 == "00")) {
					fl = 1;
				}
				if ((s2 >= 0 && s2 <= 255 && s3 >="0") || (c == ' ')) {
					s3 = "";
					s2 = 0;
				}
				else {
					fl = 1;
				}
				k++;
			}
		}
		else {
			fl = 1;
		}
	}
	if (k == 4 && fl == 0) {
		cout << "YES";
	}
	else {
		cout << "NO";
	}
	return 0;
}