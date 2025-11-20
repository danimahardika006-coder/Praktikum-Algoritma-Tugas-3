#include <iostream>
using namespace std;

const int phi = 3.14;

void tabung () {
	cout << "Volume tabung\n";
	int r;
	int t;
	cout << "Masukkan jari jari = ";
	cin >> r;
	cout << "Masukkan tinggi = ";
	cin >> t;
	float volumeTabung = phi*r*r*t;
	cout << "Volume Tabung = " << volumeTabung << endl;
	cout << endl;
}

void kerucut(){
	cout << "Volume kerucut\n";
	int r;
	int t;
	cout << "Masukkan jari jari = " ;
	cin >> r;
	cout << "Masukkan tinggi = ";
	cin >> t;
	float volumeKerucut = phi*r*r*t/3;
	cout << "Volume kerucut = " << volumeKerucut << endl;
	cout << endl;
}

void kelilingLuasSegitiga() {
	cout << "Luas & Keliling Segitiga\n";
	int a;
	int t;
	int sisi1;
	int sisi2;
	cout << "Masukkan alas = ";
	cin >> a;
	cout << "Masukkan tinggi = ";
	cin >> t;
	cout << "Masukkan sisi 1 = ";
	cin >> sisi1;
	cout << "Masukkan sisi 2 = ";
	cin >> sisi2;
	float luasSegitiga = (1/2)*a*t;
	float kelilingSegitiga = sisi1 + sisi2 + a;
	cout << "Luas Segitiga = ";
	cin >> luasSegitiga;
	cout << "Keliling Segitiga = ";
	cin >> kelilingSegitiga;
	cout << endl;
}

void kelilingLuasPersegiPanjang () {
	cout << "Luas & Keliling Persegi Panjang\n";
	int p;
	int l;
	cout << "Masukkan panjang persegi panjang = ";
	cin >> p;
	cout << "Masukkan lebar persegi panjang = ";
	cin >> l;
	float luasPPanjang = p * l;
	float kelilingPPanjang = 2 * (p + l);
	cout << "Luas persegi panjang = " << luasPPanjang << endl;
	cout << "Keliling persegi panjang = " << kelilingPPanjang << endl;
	cout << endl;
}

int main () {
	tabung ();
	kerucut();
	kelilingLuasSegitiga ();
	kelilingLuasPersegiPanjang();
	return 0;
}
