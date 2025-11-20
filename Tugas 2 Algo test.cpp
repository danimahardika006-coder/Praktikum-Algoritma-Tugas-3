#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    int pilihan;
    do {
        cout << "=====================================\n";
        cout << "|               MENU                |\n";
        cout << "=====================================\n";
        cout << "1. Belanja\n";
        cout << "2. Parkir\n";
        cout << "3. Exit\n";
        cout << "=====================================\n";
        cout << "Pilih (1-3): ";
        cin >> pilihan;
        cout << "\n";

        switch (pilihan) {
            case 1: { // MENU BELANJA
                // Input
                double totalSebelum;
                char mahasiswa;
                cout << "Masukkan total belanja : Rp";
                cin >> totalSebelum;
                cout << "Apakah mahasiswa aktif? (y/n): ";
                cin >> mahasiswa;

                // ---- LOGIKA DISKON ----
                // IF-ELSE bertingkat untuk menentukan diskon utama
                int diskonUtamaPersen = 0;
                if (totalSebelum >= 150000) {
                    diskonUtamaPersen = 25;
                } else if (totalSebelum >= 100000) {
                    diskonUtamaPersen = 20;
                } else if (totalSebelum >= 50000) {
                    diskonUtamaPersen = 10;
                } else {
                    diskonUtamaPersen = 0;
                }

                // Hitung diskon utama nominal
                double diskonUtamaNominal = totalSebelum * diskonUtamaPersen / 100.0;
                double setelahDiskonUtama = totalSebelum - diskonUtamaNominal;

                // Nested IF: jika mahasiswa aktif dan belanja >= 200000 -> tambahan diskon 5%
                int tambahanPersen = 0;
                if (mahasiswa == 'y' || mahasiswa == 'Y') {
                    if (totalSebelum >= 200000) {
                        tambahanPersen = 5;
                    }
                }

                double tambahanNominal = setelahDiskonUtama * tambahanPersen / 100.0;
                double totalBayar = setelahDiskonUtama - tambahanNominal;
        
                // Output detail perhitungan
                cout << "=====================================\n";
                cout << "           HASIL BELANJA             \n";
                cout << "=====================================\n";
                cout << left << setw(25) << "Total sebelum diskon" << " : Rp" << out_totalSebelum << "\n";
                cout << left << setw(25) << ("Diskon utama (" + to_string(diskonUtamaPersen) + "%)") 
                     << " : Rp" << out_diskonUtamaNominal << "\n";
                cout << left << setw(25) << ("Tambahan diskon (" + to_string(tambahanPersen) + "%)") 
                     << " : Rp" << out_tambahanNominal << "\n";
                cout << left << setw(25) << "Total bayar" << " : Rp" << out_totalBayar << "\n";
                cout << "=====================================\n\n";

                break;
            }

            case 2: { // MENU PARKIR
                // Input
                int jenis	; // 1 = Motor, 2 = Mobil
                int durasi;
                cout << "Masukkan jenis kendaraan (1=Motor, 2=Mobil): ";
                cin >> jenis;
                cout << "Masukkan durasi parkir (jam): ";
                cin >> durasi;

                // Tentukan tarif per jam dengan IF-ELSE
                int tarifPerJam = 0;
                string jenisKendaraan;
                if (jenis == 1) {
                    tarifPerJam = 2000;
                    jenisKendaraan = "Motor";
                } else if (jenis == 2) {
                    tarifPerJam = 5000;
                    jenisKendaraan = "Mobil";
                } else {
                    cout << "\nJenis kendaraan tidak valid. Kembali ke menu.\n";
                    break;
                }

                // Hitung biaya dasar
                int biayaDasar = durasi * tarifPerJam;

                // IF: jika durasi > 5 jam, tambahkan Rp10.000
                int biayaTambahan = 0;
                if (durasi > 5) {
                    biayaTambahan = 10000;
                }

                int totalBayarParkir = biayaDasar + biayaTambahan;

                // IF-ELSE untuk keterangan apakah terlalu lama (>10 jam)
                string keterangan;
                if (durasi > 10) {
                    keterangan = "Parkir terlalu lama";
                } else {
                    keterangan = "Parkir normal";
                }

                // Output detail perhitungan parkir
                cout << "=====================================\n";
                cout << "            HASIL PARKIR             \n";
                cout << "=====================================\n";
                cout << left << setw(20) << "Jenis kendaraan" << " : " << jenisStr << "\n";
                cout << left << setw(20) << "Durasi parkir" << " : " << durasi << " jam\n";
                cout << left << setw(20) << "Biaya dasar" << " : Rp" << biayaDasar << "\n";
                cout << left << setw(20) << "Total bayar" << " : Rp" << totalBayarParkir << "\n";
                cout << left << setw(20) << "Keterangan" << " : " << keterangan << "\n";
                cout << "=====================================\n\n";

                break;
            }

            case 3:
                cout << "Keluar program. Terima kasih!\n";
                break;

            default:
                cout << "Pilihan tidak valid. Silakan pilih 1-3.\n\n";
                break;
        }

    } while (pilihan != 3);

    return 0;
}
