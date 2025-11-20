#include <iostream>
using namespace std;

int main() {
    int x = 2;
    int y = 2;
    int z = 2;
    int array[x] [y] [z];
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                cout << "Masukkan nilai untuk array : ";
                cin >> array[i][j][k];
            }
        }
    } 
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            for (int k = 0; k < z; k++) {
                cout << "array : ";
                cout << array[i][j][k] << endl;
            }
        }
    } 
}