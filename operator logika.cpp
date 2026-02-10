#include <iostream>
using namespace std;
int main () {
	float a, b, c, d, e, f, g, h;
	
	cout<<"Masukkan Nilai A = "; cin>>a;
	cout<<"Masukkan Nilai B = "; cin>>b;
	cout<<"Masukkan Nilai C = "; cin>>c;
	//proses
	d = a + 4 < 10;
	e = b > a + 5;
	f = c - 3 >= 4;
	g = d && c && f;
	cout<<endl;
	cout<<"Program Eksperensi AND "<<endl;
	cout<<"Hasil dari d = a + 4 < 10 adalah "<<d<<endl;
	cout<<"Hasil dari e = b > a + 5 adalah "<<e<<endl;
	cout<<"Hasil dari f = c - 3 >= 4 adalah "<<f<<endl;
	cout<<"Hasil dari g = d && c && f adalah "<<g<<endl;
	cout<<endl;
	
	return 0;
}
