#include <iostream>
using namespace std;

int main() {
    int totalDetik, jam, menit, detik;

    // Input total waktu dalam detik
    cout << "Masukkan waktu dalam detik: ";
    cin >> totalDetik;

    // Menghitung jumlah jam
    jam = totalDetik / 3600;

    // Menghitung sisa detik setelah dihitung jumlah jam
    totalDetik = totalDetik % 3600;

    // Menghitung jumlah menit
    menit = totalDetik / 60;

    // Menghitung sisa detik setelah dihitung jumlah menit
    detik = totalDetik % 60;

    // Menampilkan hasil dalam format jam, menit, dan detik
    cout << jam << " jam " << menit << " menit " << detik << " detik" << endl;

    return 0;
}

