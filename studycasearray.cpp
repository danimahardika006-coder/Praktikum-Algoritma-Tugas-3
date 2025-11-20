#include <iostream>
using namespace std;

int main() {
    string jenjang, fakultas, jurusan;
    char nim[9];
    cout << "Masukkan NIM: ";
    cin >> nim;
    switch (nim[0]) {
        case '0':
            jenjang = "D4 Vokasi";
            break;
        case '1':
            jenjang = "Sarjana";
            break;
    }
    switch (nim[1]) {
        case '1':
            fakultas = "FTME";
            break;
        case '2':
            fakultas = "FTI";
            break;
        case '3':
            fakultas = "FP";
            break;
        case '4':
            fakultas = "FEB";
            break;
        case '5':
            fakultas = "FISIP";
            break;
    }
    switch (nim[2]) {
        case '1':
            jurusan = "Teknik Kimia";
            break;
        case '2':
            jurusan = "Teknik Industri";
            break;
        case '3':
            jurusan = "Informatika";
            break;
        case '4':
            jurusan = "Sistem Informasi";
            break;
    }
    cout << "Jenjang: " << jenjang << endl;
    cout << "Fakultas: " << fakultas << endl;
    cout << "Jurusan: " << jurusan << endl;
}
