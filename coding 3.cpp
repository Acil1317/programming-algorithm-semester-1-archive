#include <iostream>
using namespace std;
main()
{	int senin, selasa, rabu, kamis, jumat, T;
	cout<< "Nama : Maftuh Faisal Jauhari" <<endl;
	cout<< "Nim  : 202431163" <<endl;
	cout<<endl;
	senin=10000;
	cout<<"pemasukan uang saku hari senin : Rp"<<senin<<endl;
	
	selasa=20000;
	cout<<"pemasukan uang saku hari selasa : Rp "<<selasa<<endl;
	
	rabu=30000;
	cout<<"pemasukan uang saku hari rabu : Rp "<<rabu<<endl;
	
	kamis=70000;
	cout<<"pemasukan uang saku hari kamis : Rp "<<kamis<<endl;
	
	jumat=200000;
	cout<<"pemasukan uang saku hari jumat : Rp "<<jumat<<endl;
	cout<<endl;
	T = senin + selasa + rabu + kamis + jumat;
	
	cout<<"Total uang saku selama seminggu: Rp "<< T <<endl;
	float Rata_Rata = T / 5.0;
	cout<<"Rata-rata uang saku dalam seminggu: Rp "<< Rata_Rata<<endl;
	cout<<"Selisih uang saku dengan rata-rata: Rp "<< jumat - Rata_Rata<<endl;
	float persen = (kamis / (float)senin) * 100;
	cout<<"Persentase uang saku hari Kamis dibanding Senin: Rp "<< persen << "%" <<endl;
	cout<<"Total uang saku hari Senin dan Kamis: Rp "<<senin + kamis<<endl;
	
	return 0;
}
