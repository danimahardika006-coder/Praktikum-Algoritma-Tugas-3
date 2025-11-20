#include <iostream>
#include <string>
using namespace std;

int hitungJmlMain(string input) {
    cout << "=== Menghitung Jumlah Digit ===" << endl;

    // Cek apakah input hanya berisi digit
    bool isValid = true;
    for (int i = 0; i < input.length(); i++) {
        if (input[i] < '0' || input[i] > '9') {
            isValid = false;
            break;
        }
    }

    if (!isValid || input.length() == 0) {
        cout << "Masukkan bilangan bulat positif!" << endl;
        return 0;
    }

    int jumlah = input.length();
    cout << "Jumlah digit: " << jumlah << endl;
    return jumlah;
}

int bandingDuaBilangan(int a, int b) {
    cout << "\n=== Membandingkan Dua Bilangan ===" << endl;
    
    int terbesar = (a >= b) ? a : b;
    cout << "Bilangan terbesar adalah: " << terbesar << endl;
    if (a == b) {
        cout << "Kedua bilangan sama besar" << endl;
    }   
    cout << endl;
    return 0;
}

float bodyMassIndex(float berat, float tinggi) {
    cout << "=== Menghitung Body Mass Index (BMI) ===" << endl;
    
    if (berat <= 0 || tinggi <= 0) {
        cout << "Berat dan tinggi harus lebih dari 0!" << endl;
        return 0;
    }
    
    float bmi = berat / (tinggi * tinggi);
    string kategori;
    
    if (bmi < 18.5) {
        kategori = "Kurus";
    } else if (bmi >= 18.5 && bmi < 24.9) {
        kategori = "Normal";
    } else if (bmi >= 25 && bmi < 29.9) {
        kategori = "Gemuk";
    } else {
        kategori = "Obesitas";
    }

    cout << "BMI Anda: " << bmi << " (" << kategori << ")" << endl;
    return bmi;
}

int main() {
    int pilihan;
    do {
        cout << "\n=== Menu Program ===" << endl;
        cout << "1. Menghitung jumlah digit" << endl;
        cout << "2. Membandingkan dua bilangan" << endl;
        cout << "3. Menghitung Body Mass Index (BMI)" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;
        cout << endl;

        switch (pilihan) {
            case 1: {
                system("cls");
                string input;
                cout << "Masukkan bilangan: ";
                cin >> input;
                hitungJmlMain(input);
                system("pause");
                break;
            }
            case 2: {
                system("cls");
                int a, b;
                cout << "Masukkan bilangan pertama: ";
                cin >> a;
                cout << "Masukkan bilangan kedua: ";
                cin >> b;
                bandingDuaBilangan(a, b);
                system("pause");
                break;
            }
            case 3: {
                system("cls");
                float berat, tinggi;
                cout << "Masukkan berat badan (kg): ";
                cin >> berat;
                cout << "Masukkan tinggi badan (m): ";
                cin >> tinggi;
                bodyMassIndex(berat, tinggi);
                system("pause");
                break;
            }
            case 0:
                system("cls");
                cout << "Terima kasih!" << endl;
                break;
            default:
                cout << "Pilihan tidak valid. Coba lagi." << endl;
                system("pause");
        }
    } while (pilihan != 0);

    return 0;
}
