#include <iostream>
using namespace std;

int main()
{
    double harga, persenDiskon, nilaiDiskon, hargaAkhir;

    cout << "Input harga barang (Rp): ";
    cin >> harga;

    cout << "Input besar diskon (%): ";
    cin >> persenDiskon;

    nilaiDiskon = (persenDiskon / 100) * harga;
    hargaAkhir = harga - nilaiDiskon;

    cout << "Potongan harga : Rp " << nilaiDiskon << "\n";
    cout << "Total bayar     : Rp " << hargaAkhir << "\n";

    return 0;
}