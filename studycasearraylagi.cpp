#include <iostream>
using namespace std;

int main() {
    int baris, kolom;
    cout << "Masukkan Jumlah Baris Matrik: ";
    if (!(cin >> baris) || baris <= 0) return 0;
    cout << "Masukkan Jumlah Kolom Matrik: ";
    if (!(cin >> kolom) || kolom <= 0) return 0;

    int** array = new int*[baris];
    for (int i = 0; i < baris; ++i) array[i] = new int[kolom];

    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            cout << "Masukkan nilai untuk array[" << i << "][" << j << "]: ";
            cin >> array[i][j];
        }
    }

    cout << "\nMatriks:\n";
    for (int i = 0; i < baris; ++i) {
        for (int j = 0; j < kolom; ++j) {
            cout << array[i][j] << "\t";
        }
        cout << "\n";
    }
    return 0;
}
