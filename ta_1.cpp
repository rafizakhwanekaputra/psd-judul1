#include <iostream>
using namespace std;

int main() {
    int angka[5];
    float total = 0;
    float rata;

    cout << "Masukkan 5 angka:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Angka ke-" << i+1 << ": ";
        cin >> angka[i];
        total += angka[i];
    }

    rata = total/5;
    cout << "Rata-rata: " << rata << endl;

    return 0;
}
