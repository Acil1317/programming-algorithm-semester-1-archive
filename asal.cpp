#include <iostream>
using namespace std;
int main () {
	
	double panjangAwal, koefisienMuai, perubahanSuhu, pertambahanPanjang, panjangAkhir;
	
	cout << "Masukkan panjang awal dalam meter: ";
	cin >> panjangAwal;
	
	cout << "Masukkan koefisien muai panjang: ";
	cin >> koefisienMuai;
	
	cout << "Masukkan perubahan suhu: ";
	cin >> perubahanSuhu;
	
	pertambahanPanjang = koefisienMuai * panjangAwal * perubahanSuhu;
	panjangAkhir = panjangAwal + pertambahanPanjang;
	
	cout << "\nPertambahan panjang: " << pertambahanPanjang << "meter" << endl;
	cout << "Panjang akhir benda: " << panjangAkhir << "meter" << endl;
	
	return 0;
}
