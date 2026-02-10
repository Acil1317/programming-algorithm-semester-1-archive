#include <iostream>
using namespace std;
main()
{   int Senin, Selasa, Rabu, Kamis, Jumat, T;
	cout<< "Nama = Maftuh Faisal Jauhari" <<endl;
	cout<< "NIM  = 202431163" <<endl;
	cout<<endl;
	cout<<"masukan nilai uang saku Senin: Rp ";
	cin>>Senin;
	
	cout<<"masukan nilai uang saku Selasa: Rp ";
	cin>>Selasa;
	
	cout<<"masukan nilai uang saku Rabu: Rp ";
	cin>>Rabu;
	
	cout<<"masukan nilai uang saku Kamis: Rp ";
	cin>>Kamis;
	
	cout<<"masukan nilai uang saku Jumat: Rp ";
	cin>>Jumat;
	
	T = Senin + Selasa + Rabu + Kamis + Jumat;
	cout<<endl;
	
	cout<<"Total uang saku selama seminggu: Rp "<< T <<endl;
	float Rata_Rata = T / 5.0;
	cout<<"Rata-rata uang saku dalam seminggu: Rp "<< Rata_Rata<<endl;
	cout<<"Selisih uang saku dengan rata-rata: Rp "<< Jumat - Rata_Rata<<endl;
	float persen = (Kamis / (float)Senin) * 100;
	cout<<"Persentase uang saku hari Kamis dibanding Senin: Rp "<< persen << "%" <<endl;
	cout<<"Total uang saku hari Senin dan Kamis: Rp "<<Senin + Kamis<<endl;
	
	return 0;
}
