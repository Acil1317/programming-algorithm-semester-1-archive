#include <iostream>
#include <string>
using namespace std;

int main(){
	cout<<"Nama:Mohammad Rizky Firdaus"<<endl;
	cout<<"NIM :202431186"<<"\n"<<endl;
	
	float c,k;
	string y = "Tindakan yang disarankan:";
	
	cout<<"=== PROGRAM MONITORING SUHU RUANGAN ==="<<endl;
	cout<<"Masukan suhu ruangan (dalam Celcius): "; cin>>c;
	cout<<"Masukan tingkat kelembaban (%): "; cin>>k;
	cout<<endl;
	
	cout<<"Hasil Analisis Ruangan:"<<endl;
	cout<<"Suhu: "<<c<<" Celsius"<<endl;
	cout<<"Kelembaban: "<<k<<"%\n"<<endl;

if (c<20){
		cout<<"Status: Suhu Dingin"<<endl;
	if (k<30){
		cout<<"Kondisi: Dingin dan Kering"<<endl<<y<<endl;
		cout<<"- Nyalakan pemanas ruangan"<<endl<<"- Buka jendela dan ventilasi"<<endl<<"- Gunakan humidifier"<<endl;
	}else if (30<=k<=60){
		cout<<"Kondisi: Dingin dan Normal"<<endl<<y<<endl;
		cout<<"- Nyalakan pemanas ruangan"<<endl<<"- Pakai selimut"<<endl;
	}else if (k>60){
		cout<<"Kondisi: Dingin dan Lembab"<<endl<<y<<endl;
		cout<<"- Nyalakan pemanas ruangan"<<endl<<"- Gunakan dehumidifier"<<endl<<"- Tutup jendela dan ventilasi"<<endl;
	}
}else if (20<=c<=24){
		cout<<"Status: Suhu Nyaman"<<endl;
	if (k<30){
		cout<<"Kondisi: Nyaman dan Kering"<<endl<<y<<endl;
		cout<<"- Menggunakan humidifier"<<endl<<"- Buka jendela dan ventilasi"<<endl;
		}else if (30<=k<=60){
		cout<<"Kondisi: Nyaman dan Normal"<<endl;
		cout<<"Tindakan yang disarankan:"<<endl;
		cout<<"- Nikmati tempat yang nyaman tersebut"<<endl;
		}else if (k>60){
		cout<<"Kondisi: Nyaman dan Lembab"<<endl<<y<<endl;
		cout<<"- Gunakan dehumidifier"<<endl<<"- Tutup jendela dan ventilasi"<<endl;
		}
}else if (25<c<=29){
		cout<<"Status: Suhu Hangat"<<endl;
	if (k<30){
		cout<<"Kondisi: Hangat dan Kering"<<endl<<y<<endl;
		cout<<"-Nyalakan AC atau kipas angin"<<endl<<"- Menggunakan humidifier"<<endl<<"- Buka jendela dan ventilasi"<<endl;
	}else if (30<=k<=60){
		cout<<"Kondisi: Hangat dan Normal"<<endl<<y<<endl;
		cout<<"- Nyalakan AC atau kipas angin"<<endl;
	}else if (k>60){
		cout<<"Kondisi: Hangat dan Lembab"<<endl<<y<<endl;
		cout<<"- Nyalakan AC atau kipas angin"<<endl<<"- Gunakan dehumidifier"<<endl<<"- Tutup jendela dan ventilasi"<<endl;
	}
}else if (c>=30){
		cout<<"Status: Suhu Panas"<<endl;
	if (k<30){
		cout<<"Kondisi: Panas dan Kering"<<endl<<y<<endl;
		cout<<"-Nyalakan AC dengan suhu 20 derajat kebawah"<<endl<<"- Menggunakan humidifier"<<endl<<"- Buka jendela dan ventilasi"<<endl;
	}else if (30<=k<=60){
		cout<<"Kondisi: Panas dan Normal"<<endl<<y<<endl;
		cout<<"- Nyalakan AC dengan suhu 20 derajat kebawah"<<endl<<"- Minum minuman dingin"<<endl;
	}else if (k>60){
		cout<<"Kondisi: Panas dan Lembab"<<endl<<y<<endl;
		cout<<"- Nyalakan AC dengan suhu 20 derajat kebawah"<<endl<<"- Gunakan dehumidifier"<<endl<<"- Tutup jendela dan ventilasi"<<endl;
	}
}	return 0;
}
