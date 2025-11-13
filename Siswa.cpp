#include <iostream>
#include <string>
using namespace std;

struct Siswa {
    string nama;
    string kelas;
    int nis;
};

int main () {
    const int JUMLAH_SISWA = 3;
    Siswa daftarSiswa[JUMLAH_SISWA];

    cout << "=== Input Data Siswa ===" << endl;

    for (int i = 0; i < JUMLAH_SISWA; i++) {
        cout << "\nSiswa ke-" << i + 1 << endl;
        cout << "Nama  : ";
        getline(cin >> ws, daftarSiswa[i].nama);

        cout << "Kelas : ";
        getline(cin, daftarSiswa[i].kelas);

        cout << "NIS   : ";
        cin >> daftarSiswa[i].nis;
    }

    cout << "\n=== Daftar Siswa ===" << endl;
    cout << "--------------------------------" << endl;
    cout << "No.\tNama\t\tKelas\tNIS" << endl;
    cout << "--------------------------------" << endl;

    for (int i = 0; i < JUMLAH_SISWA; i++) {
        cout << i + 1 << "\t" 
             << daftarSiswa[i].nama << "\t\t"
             << daftarSiswa[i].kelas << "\t"
             << daftarSiswa[i].nis << endl;
    }

    cout << "================================" << endl;

    return 0;
}