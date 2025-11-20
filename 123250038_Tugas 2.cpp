#include <iostream>
#include <iomanip>
using namespace std;

int main () {
	int menu;
	
	// Variabel Belanja
	int totalBelanja, diskon;
	int diskonTambahan = 0;
	float totalDiskon = 0;
	char mahasiswaAktif;
	
	// Variabel Parkir
	int jenisKendaraan, biayaParkir,durasiParkir;
	bool parkirTerlaluLama = false;
	int totalBayar;
	
	cout << "================================" << endl;
	cout << "|             MENU             |" << endl;
	cout << "================================" << endl;
	cout << "| 1. Belanja                   |" << endl;
	cout << "| 2. Parkir                    |" << endl;
	cout << "| 3. Exit                      |" << endl;
	cout << "================================" << endl;
	cout << "Pilih (1-3) : "; cin >> menu;
	
	switch (menu) //Menu Belanja
	{
	case 1 :
		//Input Total belanja dan Mahasiswa aktif
		cout << "Masukkan total belanja : Rp"; cin >> totalBelanja;
		cout << "Apakah mahasiswa aktif? (y/n) : "; cin >> mahasiswaAktif;
		
		// Aturan Diskon dengan IF-ELSE bertingkat
		if (totalBelanja >= 200000) {
			diskon = 25;
			// Nested IF untuk diskon tambahan mahasiswa aktif
			if (mahasiswaAktif == 'y' || mahasiswaAktif == 'Y') {
				diskonTambahan = 5;
			} else {
				diskonTambahan = 0;
			}
		} else if (totalBelanja >= 150000) {
			diskon = 25;
			diskonTambahan = 0;
		} else if (totalBelanja >= 100000) {
			diskon = 20;
			diskonTambahan = 0;
		} else if (totalBelanja >= 50000) {
			diskon = 10;
			diskonTambahan = 0;
		} else {
			diskon = 0;
			diskonTambahan = 0;
		}
		
		//Perhitungan Diskon
		totalDiskon = totalBelanja * (diskon + diskonTambahan) / 100;
		totalBayar = totalBelanja - totalDiskon;
		
		//Output Hasil Belanja
		cout << "================================" << endl;
		cout << "           HASIL BELANJA          " << endl;
		cout << "================================" << endl;
		cout << " Total Sebelum Diskon   : Rp" << totalBelanja << endl; 
		cout << " Diskon Utama           : " << diskon << "%" << endl;
		cout << " Diskon tambahan        : " << diskonTambahan << "%" << endl;
		cout << " Total Bayar            : Rp" << totalBayar << endl;
		cout << "================================" << endl;
		
		break;
	case 2 : // Menu Parkir
		//Input Jenis Kendaraan dan Durasi Parkir
		cout << "Masukkan jenis kendaraan (1 = motor, 2 = mobil) : "; 
		cin >> jenisKendaraan;
		cout << "Masukkan durasi parkir (jam) : "; 
		cin >> durasiParkir;
		
		if (jenisKendaraan == 1) {
			biayaParkir = 2000;
		} else if (jenisKendaraan == 2) {
			biayaParkir = 5000;
		} else { cout << "Tidak valid !";}
		
		parkirTerlaluLama = durasiParkir > 10 ? true : false;
		totalBayar = durasiParkir * biayaParkir;
		totalBayar += durasiParkir > 5 ? 10000 : 0;
		
		//Output Hasil Parkir
		cout << "================================" << endl;
		cout << "         HASIL PARKIR           " << endl;
		cout << "================================" << endl;
		cout << " Jenis kendaraan    : " << (jenisKendaraan == 1 ? "Sepeda Motor" : "Mobil") << endl;	
		cout << " Durasi parkir      : " << durasiParkir << " jam" << endl;
		cout << " Biaya parkir       : Rp " << biayaParkir << endl;
		cout << " Total bayar        : Rp " << totalBayar << endl;
		cout << " Keterangan         : " << (parkirTerlaluLama ? "Parkir Terlalu Lama" : "Parkir Normal") << endl;
		cout << "================================" << endl;
		break; 
	case 3 : //Menu Exit
		cout << "Terimakasih sudah menggunakan layanan Kami !" << endl;
		break;
	default ://Ketika Tidak Memilih Menu
		cout << "Silahkan pilih menu terlebih dahulu!" << endl;
		break;
	}
	
	return 0;
}
