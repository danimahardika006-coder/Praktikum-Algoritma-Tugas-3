#include <iostream>
using namespace std;
int i;
int n;
bool bilanganPrima = true;

int main(){
	//Input bilangan
	cout << "Masukkan Bilangan: ";
	cin >> n;
	
	if (n <= 1) {
		bilanganPrima = false;
	}else if (n == 2){
		bilanganPrima = true;
	} else if (n == 1) {
		bilanganPrima = false;
	} else if (n % 2 == 0) {
		bilanganPrima = false;
	} else {
		for (i = 3; i * i <= n; i+=2)
			if (n % i == 0) {
				bilanganPrima = false;
				break;
		}
	}	
	
	//Output bilangan
	if (bilanganPrima) {
		cout << n << " adalah Bilangan Prima." << endl;
	} else {
		cout << n << " bukanlah Bilangan Prima." << endl;
	}
	return 0;
}
