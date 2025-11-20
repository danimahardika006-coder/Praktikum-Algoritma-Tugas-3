#include <iostream>
using namespace std;

int perpangkatan (int dasar, int pangkat) {
	if (pangkat == 0) {
		return 1;
	} else {
		return dasar * perpangkatan (dasar, pangkat - 1);
	}
}

int main () {
	cout << perpangkatan(5, 2);
}
