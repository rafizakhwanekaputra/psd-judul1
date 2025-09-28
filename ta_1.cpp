#include <iostream>
using namespace std;

int main() {
    int jumlahMahasiswa = 5; 
    float nilai[jumlahMahasiswa]; 
    float totalNilai = 0; 
    float rataRata; 

    cout << "Program Hitung Rata-rata Nilai Mahasiswa" << endl << endl;

    cout << "Masukkan " << jumlahMahasiswa << " nilai mahasiswa:" << endl;
    for (int i = 0; i < jumlahMahasiswa; i++) {
        cout << "Nilai mahasiswa ke-" << i + 1 << ": ";
        cin >> nilai[i];
        totalNilai += nilai[i];
    }

    rataRata = totalNilai / jumlahMahasiswa;

    cout << "Total seluruh nilai: " << totalNilai << endl;
    cout << "Rata-rata nilai mahasiswa: " << rataRata << endl;

    return 0;
}
