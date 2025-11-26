#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int jumlah;
    cout << "PROGRAM HITUNG NILAI AKHIR\n";
    cout << "MATERI PEMROGRAMMAN C++\n";
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    string nama[jumlah];
    float tugas[jumlah], uts[jumlah], uas[jumlah], akhir[jumlah];
    char grade[jumlah];

    for (int i = 0; i < jumlah; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Nama Mahasiswa : ";
        cin >> ws; // membersihkan spasi
        getline(cin, nama[i]);
        cout << "Nilai Tugas    : ";
        cin >> tugas[i];
        cout << "Nilai UTS      : ";
        cin >> uts[i];
        cout << "Nilai UAS      : ";
        cin >> uas[i];

        akhir[i] = (tugas[i] * 0.30) + (uts[i] * 0.35) + (uas[i] * 0.35);

        if (akhir[i] >= 80)
            grade[i] = 'A';
        else if (akhir[i] >= 70)
            grade[i] = 'B';
        else if (akhir[i] >= 50)
            grade[i] = 'C';
        else if (akhir[i] >= 30)
            grade[i] = 'D';
        else
            grade[i] = 'E';
    }

    cout << "\nDAFTAR NILAI" << endl;
    cout << "MATERI : PEMROGRAMMAN C++" << endl;
    cout << "-------------------------------------------------------------\n";
    cout << left << setw(5) << "No"
         << setw(20) << "Nama Mahasiswa"
         << setw(10) << "Tugas"
         << setw(10) << "UTS"
         << setw(10) << "UAS"
         << setw(10) << "Akhir"
         << "Grade" << endl;
    cout << "-------------------------------------------------------------\n";

    for (int i = 0; i < jumlah; i++) {
        cout << left << setw(5) << i + 1
             << setw(20) << nama[i]
             << setw(10) << tugas[i]
             << setw(10) << uts[i]
             << setw(10) << uas[i]
             << setw(10) << fixed << setprecision(2) << akhir[i]
             << grade[i] << endl;
    }

    cout << "-------------------------------------------------------------\n";
    return 0;
}
