#include <iostream>
using namespace std;

int main() {
    int menu;
    int saldo = 0;
    int nominal;

    do {
        cout << "\n=== ATM ===" << endl;
        cout << "1. Setor" << endl;
        cout << "2. Tarik" << endl;
        cout << "3. Cek Saldo" << endl;
        cout << "0. Keluar" << endl;
        cout << "Pilih: ";
        cin >> menu;

        switch (menu) {
            case 1:
                cout << "Fitur Setor" << endl;
                cout << "Masukkan Nominal: ";
                cin >> nominal;
                if (nominal > 0) {
                    saldo += nominal;
                    cout << "Setor berhasil! Saldo sekarang: " << saldo << endl;
                } else {
                    cout << "Nominal harus lebih dari 0!" << endl;
                }
                break;
            case 2:
                cout << "Fitur Tarik" << endl;
                cout << "Masukkan Nominal: ";
                cin >> nominal;
                if (nominal <= 0) {
                    cout << "Nominal harus lebih dari 0!" << endl;
                } else if (nominal > saldo) {
                    cout << "Saldo tidak mencukupi!" << endl;
                } else {
                    saldo -= nominal;
                    cout << "Tarik berhasil! Saldo sekarang: " << saldo << endl;
                }
                break;
            case 3:
                cout << "Saldo: " << saldo << endl;
                break;
            case 0:
                cout << "Keluar" << endl;
                break;
            default:
                cout << "Pilihan tidak valid" << endl;
                break;
        }
    } while (menu != 0);

    return 0;
}
