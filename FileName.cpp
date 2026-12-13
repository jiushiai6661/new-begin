#include<iostream>
#include<iomanip> 
#include<cmath>
#include<algorithm>
#include<string>
using namespace std;
int main() { 
	string s;
	cin >> s;
	int num[9];
	int p = 0;
	for(char c : s) {
		if (c != '-') {
			if (p < 9) {
				num[p++] = c - '0';
			}
		}
	}
	int sum = 0;
	for (int i = 0; i < 9; i++) {
		sum += num[i] * (i + 1);
	}
	int mod = sum % 11;
	char right;
	if (mod == 10)right = 'X';
	else right = mod + '0';
	if (s.back() == right) {
		cout << "Right" << endl;
	}  
	else {
		s.pop_back();
		cout << s << right << endl;
	}
	return 0;
}