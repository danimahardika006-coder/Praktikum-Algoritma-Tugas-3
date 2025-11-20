#include <iostream>
#include <string>
using namespace std;

int main () {
    string username, password;
    int loginAttempts = 0;
    int loginBerhasil = 0;
    
    do {
        cout << "=== Sistem Tiket Acara Kampus ===" << endl;
        cout << "Username (NIM) : " << endl;
        cin >> username;
        cout << "Password (NIM) : " << endl;
        cin >> password;
        
        if (username == "123250038" && password == "123250038") {
            loginBerhasil = 1;
            break;
        } else {
            loginAttempts = loginAttempts + 1;
            cout << "NIM atau Password salah. Silahkan coba lagi." << endl;
            if (loginAttempts < 3) {
                cout << "Tersisa " << 3 - loginAttempts << " kali kesempatan" << endl;
                
            }
        }
    } while (loginAttempts < 3);
    
    if (loginBerhasil == 0) {
        cout << "Akses ditolak. Program berhenti" << end;
        return 0;
    }
}