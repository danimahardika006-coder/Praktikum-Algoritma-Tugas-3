#include <iostream>
using namespace std;

int main () {
	int pilihan;
	string nama, nim, tanggalPinjam, tanggalKembali, judulBuku;
	char kondisiBuku;
	double harga, uangDiberikan, uangKembali;

	cout << "==PERPUSATAKAAN==\n";
	cout << "1. Meminjam Buku\n";
	cout << "2. Mengembalikan Buku\n";
	cout << "3. Membeli Buku\n";
	
	cout << "Input pilihan (1-3): ";
	cin >> pilihan;
	
	switch (pilihan) {
		case 1 :
			// Meminjam Buku
			cout << "Nama: ";
			cin.ignore();
			getline(cin, nama);
			cout << "NIM: ";
			cin >> nim;
			cout << "Tanggal Pinjam: ";
			cin.ignore();
			getline(cin, tanggalPinjam);
			
			cout << "\n==MIMINJAM BUKU\n";
			cout << "Nama: " << nama << endl;
			cout << "NIM: " << nim << endl;
			cout << "Tanggal Pinjam: " << tanggalPinjam << endl;
			break;
		
		case 2 :
			//Mengembalikan Buku
			cout << "Nama: ";
			cin.ignore();
			getline(cin, nama);
			cout << "NIM: ";
			getline(cin, nim);
			cout << "Tanggal Kembali: ";
			getline(cin, tanggalKembali);
			cout << "Buku dalam kondisi baik atau tidak (y/n): ";
			cin >> kondisiBuku;
			
			cout << "\n==MENGEMBALIKAN BUKU==\n";
			cout << "Nama: " << nama << endl;
			cout << "NIM: " << nim << endl;
			cout << "Tanggal Kembali (dd MM yyyy): " << tanggalKembali << endl;
			
			if (kondisiBuku == 'y' || kondisiBuku == 'Y'){
				cout << "Teimakasih" << endl;
			} else {
				cout << "Anda bayar denda!" << endl;
			}
			break;
		
		case 3 :
			//Membeli Buku
			cout << "Nama: ";
			cin.ignore();
			getline(cin, nama);
			cout << "NIM: ";
			getline(cin, nim);
			cout << "Judul Buku: ";
			getline(cin, judulBuku);
			cout << "Harga Buku: ";
			cin >> harga;
			cout << "Uang Diberikan: ";
			cin >> uangDiberikan;
			
			uangKembali = uangDiberikan - harga;
			
			cout << "\n==MEMBELI BUKU==\n";
			cout << "Nama: " << nama << endl;
			cout << "NIM: " << nim << endl;
			cout << "Judul Buku: " << judulBuku << endl;
			cout << "Harga Buku: " << harga << endl;
			cout << "Uang Diberikan: " << uangDiberikan << endl;
			cout << "Uang Kembali: " << uangKembali << endl;
			break;
			
	}		
	return 0;
}
