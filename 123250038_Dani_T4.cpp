#include <iostream>
#include <string>
using namespace std;

// Array 2D Paralel untuk menyimpan data kursi
char petaKursi[5][8];
string namaPemesan[5][8];
int hargaTiket = 50000;

// Fungsi untuk inisialisasi array
void inisialisasiKursi() {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 8; j++) {
            petaKursi[i][j] = 'O';
            namaPemesan[i][j] = "-";
        }
    }
}

// Fungsi untuk menampilkan peta kursi
void tampilkanPetaKursi() {
    cout << "\n--- LAYAR BIOSKOP ADA DI SINI ---\n" << endl;
    cout << "   ";
    for (int j = 0; j < 8; j++) {
        cout << " " << (j + 1);
    }
    cout << endl;
    
    for (int i = 0; i < 5; i++) {
        char baris = 'A' + i;
        cout << baris << " [";
        for (int j = 0; j < 8; j++) {
            cout << " " << petaKursi[i][j];
        }
        cout << " ]" << endl;
    }
    cout << endl;
}

// Fungsi untuk pesan tiket
void pesanTiket() {
    string nama;
    char barisInput;
    int kolomInput;
    
    cout << "\n=== PESAN TIKET ===" << endl;
    cout << "Masukkan nama pemesan: ";
    cin.ignore();
    getline(cin, nama);
    
    cout << "Masukkan baris (A-E): ";
    cin >> barisInput;
    cout << "Masukkan kolom (1-8): ";
    cin >> kolomInput;
    
    // Konversi input ke indeks array
    // Konversi huruf ke uppercase manual
    if (barisInput >= 'a' && barisInput <= 'z') {
        barisInput = barisInput - 'a' + 'A';
    }
    int baris = barisInput - 'A';
    int kolom = kolomInput - 1;
    
    // Validasi input
    if (baris < 0 || baris >= 5 || kolom < 0 || kolom >= 8) {
        cout << "Input tidak valid! Baris harus A-E dan kolom harus 1-8." << endl;
        return;
    }
    
    // Cek apakah kursi kosong
    if (petaKursi[baris][kolom] == 'O') {
        petaKursi[baris][kolom] = 'X';
        namaPemesan[baris][kolom] = nama;
        cout << "Tiket berhasil dipesan!" << endl;
    } else {
        cout << "Maaf, kursi tersebut sudah dipesan atas nama " << namaPemesan[baris][kolom] << "." << endl;
    }
}

// Fungsi untuk mencari pelanggan
void cariPelanggan() {
    string namaCari;
    
    cout << "\n=== CARI PELANGGAN ===" << endl;
    cout << "Masukkan nama pelanggan yang ingin dicari: ";
    cin.ignore();
    getline(cin, namaCari);
    
    bool ditemukan = false;
    
    // Looping untuk mencari di seluruh array
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 8; j++) {
            if (namaPemesan[i][j] == namaCari) {
                char baris = 'A' + i;
                int kolom = j + 1;
                cout << "Pelanggan '" << namaCari << "' ditemukan di kursi " << baris << kolom << "." << endl;
                ditemukan = true;
            }
        }
    }
    
    if (!ditemukan) {
        cout << "Pelanggan tidak ditemukan." << endl;
    }
}

// Fungsi untuk laporan penjualan
void laporanPenjualan() {
    int totalTerjual = 0;
    int totalSisa = 0;
    
    // Hitung kursi yang terjual dan sisa
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 8; j++) {
            if (petaKursi[i][j] == 'X') {
                totalTerjual++;
            } else {
                totalSisa++;
            }
        }
    }
    
    int totalPendapatan = totalTerjual * hargaTiket;
    
    cout << "\n--- LAPORAN PENJUALAN ---" << endl;
    cout << "Tiket Terjual    : " << totalTerjual << endl;
    cout << "Sisa Tiket       : " << totalSisa << endl;
    cout << "Total Pendapatan : Rp " << totalPendapatan << endl;
    cout << endl;
}

// Fungsi untuk menampilkan menu
void tampilkanMenu() {
    cout << "\n====================================" << endl;
    cout << "    CINEMA KODING - STUDIO PREMIERE" << endl;
    cout << "====================================" << endl;
    cout << "1. Tampilkan Peta Kursi" << endl;
    cout << "2. Pesan Tiket" << endl;
    cout << "3. Cari Pelanggan" << endl;
    cout << "4. Laporan Penjualan Hari Ini" << endl;
    cout << "5. Keluar" << endl;
    cout << "====================================" << endl;
    cout << "Pilih menu (1-5): ";
}

int main() {
    int pilihan;
    
    // Inisialisasi array
    inisialisasiKursi();
    
    // Loop menu utama
    do {
        tampilkanMenu();
        cin >> pilihan;
        
        switch (pilihan) {
            case 1:
                tampilkanPetaKursi();
                system("pause");
                break;
            case 2:
                pesanTiket();
                system("pause");
                break;
            case 3:
                cariPelanggan();
                system("pause");
                break;
            case 4:
                laporanPenjualan();
                system("pause");
                break;
            case 5:
				cout << "Terimakasih. Sistem loket bioskop ditutup\n";
                system("pause");
                break;
            default:
                cout << "Pilihan tidak valid. Silakan pilih 1-5." << endl;
        }
    } while (pilihan != 5);
    
    return 0;
}