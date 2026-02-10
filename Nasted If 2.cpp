#include <iostream>
using namespace std;
int main () {
	
	int d, e, f, g, c;
	string a, b;
	
	//meminta untuk menginput nama dan status pegawai
	cout<<"Nama Pegawai :  " ;
	cin>> a;
	cout<<"Status Pegawai : ";
	cin>> b;
	cout<<"Jam_kerja : ";
	cin>> c;
	cout<< endl;
	
	//menentukan gaji pegawai berdasarkan status 
	if ( b ==  "T" && c > 250 ) {
		e = (c - 250)* 100000;
		f = 750000;
		} else{
			 e = 0;
			 f = 500000;
			}
	g = f + e;
	//menampilkan hasil yang telah di proses
	cout<< "Nama Pegawai : " << a << endl;
	cout<< "Status Pegawai : " << b << endl;
	cout<< "Gaji pokok : " << f << endl;
	cout<< "lembur : " << "Rp " << e << endl;
	cout<< "Total Gaji : " << "Rp " << g << endl;
	return 0;
}
