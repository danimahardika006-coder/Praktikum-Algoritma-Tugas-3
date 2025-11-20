#include <iostream>
#include <iomanip>
using namespace std;

const int baris = 5; 
const int kolom = 8;
const int hargaTiket = 50000;

void kursi(char petakursi[][8], int baris){
    cout << "\n=== LAYAR BIOSKOP ===\n";
    cout << setw(3) << right << " ";
    for(int b = 0; b < kolom; b++){
        cout << setw(3) << right << b + 1 ;
    }
    cout << endl;

    for(int i = 0; i < baris; i++){
        cout << char('A' + i)<< " [";
        for(int j = 0; j < kolom; j++){
            cout << setw(3) << right << petakursi[i][j];
        }
        cout << setw(3) << right << "]" << endl;
    }
}

void pesantiket(char petakursi[][8], string namaPemesan[][8]){
    
    string namacust;
    char pesanbaris, pesankolom;
    cout << "\n== PESAN TIKET ==\n";
    cout << "Nama : "; cin.ignore(); getline(cin,namacust);
    do{
    cout << "Baris (A - E) : "; cin >> pesanbaris;    
    cout << "Kolom (1 - 8) : "; cin >> pesankolom;

    }while(pesanbaris < 'A'|| pesanbaris > 'E'|| pesankolom < '1' || pesankolom > '8');
    // CONVERTING BARIS dan Kolom 
    int convertbaris = pesanbaris - 'A';
    int convertkolom = pesankolom - '1';

    if(petakursi[convertbaris][convertkolom] == 'O'){
        petakursi[convertbaris][convertkolom] = 'X';
        namaPemesan[convertbaris][convertkolom] = namacust;
        cout << "Tiket berhasil dipesan!" << endl;

    }else if(petakursi[convertbaris][convertkolom] == 'X'){
        cout << "Mohon MAAF, Kursi Sudah Dipesan atas nama " << namaPemesan[convertbaris][convertkolom] << endl;
    }
}

void caripelanggan(string namaPemesan[][8]){
    string cari;
    bool ketemu;
    cout << "== Cari Pelanggan == " << endl;
    cout << "Nama Pembeli : "; cin.ignore(); getline(cin,cari);

    for(int c = 0; c < baris;c++){
        for(int d = 0;d < kolom;d++){
            if(namaPemesan[c][d] == cari){
                cout << "pelanggan " << cari << " ditemukan di kursi " << char('A' + c) << d + 1<< endl;
                ketemu = 1;
            }
        }
    }
    if(ketemu != 1){
        cout << "Pelanggan Tidak Ditemukan" << endl;
    }
}

void laporan_penjualan(char petaKursi[][8], int hargaTiket){
    int terjual = 0, sisa = 40;
    float pendapatan;

    for(int c = 0; c < baris; c++){
        for(int d = 0; d < kolom; d++){
            if(petaKursi[c][d] == 'X'){
                terjual++;
                sisa--;
            }
        }   
    }
    pendapatan = terjual * hargaTiket;
    cout << "Tiket Terjual   : " << terjual     << endl;
    cout << "Tiket Tersisa   : " << sisa        << endl;
    cout << "Total Pendapatan: " << pendapatan  << endl;
}

int main(){   
    char petaKursi[baris][kolom];
    string namaPemesan[baris][kolom]; 
    int choose;

    for(int x = 0; x < 5; x++){
        for(int y = 0; y < 8; y++){
            petaKursi[x][y] = 'O';
            namaPemesan[x][y] = "-";
        }
    }
    do{
        cout << "\n== MENU UTAMA =="            << endl;
        cout << "1. Peta Kursi"                 << endl;
        cout << "2. Pesan Tiket"                << endl;
        cout << "3. Cari Pelanggan"             << endl;
        cout << "4. Laporan Penjualan Hari Ini" << endl;
        cout << "5. Keluar"                     << endl << endl;
        
        cout << "Pilih Menu : "; cin >> choose;

        switch (choose)
        {
            case 1:
                kursi(petaKursi, baris);
                break;
            case 2:
                pesantiket(petaKursi, namaPemesan);
                break;
            case 3:
                caripelanggan(namaPemesan);
                break;
            case 4:
                laporan_penjualan(petaKursi, hargaTiket);    
                break;
            case 5:
                cout << "TERIMAKASIH, Sistem Loket Ditutup!" << endl;
                cout << "SEMOGA HARIMU MENYENANGKAN" << endl;
                break;
            default:
                cout << "Opsi Tidak Ada, Silahkan pilih kembali";
                break;
        }


    }while(choose != 5);
}