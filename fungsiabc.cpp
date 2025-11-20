#include <iostream>
using namespace std;

float phi = 3.14;
float hasil = 0;

int angka_terbesar(int a, int b, int c){
	if(a>b){
		if(a>c){
			return a;
		}
		return c;
	}else{
		if(b>c){
			return b;
		}
		return c;
	}
}

int main(){
	int a,b,c;
	cout << "masukkan a : ";
	cin >> a;
	cout << "masukkan b : ";
	cin >> b;
	cout << "masukkan c : ";
	cin >> c;
	cout << angka_terbesar(a,b,c);
}