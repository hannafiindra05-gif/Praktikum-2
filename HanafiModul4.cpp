#include <iostream>
using namespace std;

int main() {
    double angka;

    cout << "=== Penilaian Nilai Mutu ===" << endl;
    cout << "Masukkan nilai mahasiswa : ";
    cin >> angka;

    cout << "\nHasil Nilai :" << endl;

    if (angka >= 90) {
        cout << "Mutu : A" << endl;
        cout << "Lulus" << endl;
    }
    else if (angka >= 80) {
        cout << "Mutu : B" << endl;
        cout << ": Lulus" << endl;
    }
    else if (angka >= 70) {
        cout << "Mutu : C" << endl;
        cout << "Lulus" << endl;
    }
    else if (angka >= 60) {
        cout << "Mutu : D" << endl;
        cout << "Tidak lulus" << endl;
    }
    else {
        cout << "Mutu : E" << endl;
        cout << "Tidak lulus" << endl;
    }

    return 0;
}