#include <iostream>
using namespace std;

int main() {
    char jenis;
    int jam;
    double tarif = 0.0;

    // Input jenis kendaraan
    cout << "Masukkan jenis kendaraan (M untuk Motor, R untuk Roda Empat): ";
    cin >> jenis;

    // Input lama parkir
    cout << "Masukkan lama parkir (dalam jam): ";
    cin >> jam;

    // Hitung tarif berdasarkan jenis kendaraan
    if (jenis == 'M') {
        // Motor: Rp2.000 untuk jam pertama, +Rp1.500 per jam berikutnya
        tarif = 2000;
        if (jam > 1) {
            tarif += (jam - 1) * 1500;
        }
    } else if (jenis == 'R') {
        // Roda Empat: Rp5.000 untuk jam pertama, +Rp3.000 per jam berikutnya
        tarif = 5000;
        if (jam > 1) {
            tarif += (jam - 1) * 3000;
        }
    } else {
        // Jika input jenis tidak valid
        cout << "Jenis kendaraan tidak valid. Gunakan 'M' atau 'R'." << endl;
        return 1;
    }

    // Jika lama parkir lebih dari 10 jam, berikan diskon 10%
    if (jam > 10) {
        tarif *= 0.9;
    }

    // Output total biaya
    cout << "Total biaya parkir: Rp" << tarif << endl;

    return 0;
}
