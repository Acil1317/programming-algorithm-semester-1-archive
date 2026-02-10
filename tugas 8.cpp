#include <iostream>
using namespace std;

int main () {
	
	float a, b;
	string c = "Tindakan yang disarankan :";
	
	cout<<"===== PROGRAM MONITORING SUHU RUANGAN ====="<<endl;
	cout<<"Masukkan Suhu ruangan (celcius) : ";
	cin>> a;
	cout<<"Masukkan tingkat kelembapan (%) : ";
	cin>> b;
	cout<<endl;
	
	cout<<"Hasil Analisis Ruangan:"<<endl;
	cout<<"Suhu: "<<a<<" Celsius"<<endl;
	cout<<"Kelembaban: "<<b<<"%\n"<<endl;
	
if (a<20){
		cout<<"Status: Suhu Dingin"<<endl;
	if (b<30){
		cout<<"Kondisi: Dingin dan Kering"<<endl<<c<<endl;
		cout<<"- Nyalakan pemanas ruangan"<<endl<<"- Buka jendela dan ventilasi"<<endl<<"- Gunakan humidifier"<<endl;
	}else if ( b>=30 && b<=60 ) {
		cout<<"Kondisi: Dingin dan Normal"<<endl<<c<<endl;
		cout<<"- Nyalakan pemanas ruangan"<<endl<<"- Pakai selimut"<<endl;
	}else if (b>60){
		cout<<"Kondisi: Dingin dan Lembab"<<endl<<c<<endl;
		cout<<"- Nyalakan pemanas ruangan\n- Gunakan dehudifier\n- Tutup jendela Dan ventilasi\n";
	}
}else if ( a>=20 && a<=24 ){
		cout<<"Status: Suhu Nyaman"<<endl;
	if (b<30){
		cout<<"Kondisi: Nyaman dan Kering"<<endl<<c<<endl;
		cout<<"- Gunakan humidifier\n- Minum air putih\n- Perhatikan ventilasi ";
		}else if ( b>=30 && b<=60 ){
		cout<<"Kondisi: Nyaman dan Normal"<<endl<<c<<endl;
		cout<<"- Lakukan aktivitas produktif\n- Nikmati kenyamanan alami\n- Stay Chiil And Humble ";
		}else if (b>60){
		cout<<"Kondisi: Nyaman dan Lembab"<<endl<<c<<endl;
		cout<<"- Gunakan dehudifier\n- Buka Jendela Secara Berkala ";
		}
}else if ( a>=25 && a<=29 ){
		cout<<"Status: Suhu Hangat"<<endl;
	if (b<30){
		cout<<"Kondisi: Hangat dan Kering"<<endl<<c<<endl;
		cout<<"- Pakai pelembap kulit\n- Gunakan humidifier\n- Perbanyak minum air putih  ";
	}else if ( b>=30 && b<=60 ){
		cout<<"Kondisi: Hangat dan Normal"<<endl<<c<<endl;
		cout<<"- Nyalakan AC atau kipas angin\n- Minum Kopi untuk menghangatkan suasana\n- Gunakan sprei saat tidur ";
	}else if (b>60){
		cout<<"Kondisi: Hangat dan Lembab"<<endl<<c<<endl;
		cout<<"- Nyalakan AC atau kipas angin\n- Gunakan dehudifier\n- Buka semua ventilasi ";
	}
}else if (a>=30){
		cout<<"Status: Suhu Panas"<<endl;
	if (b<30){
		cout<<"Kondisi: Panas dan Kering"<<endl<<c<<endl;
		cout<<"- Nyalakan AC atau kipas angin\n- Gunakan humidifier\n- Minum Es Teh Solo ";
	}else if ( b>=30 && b<=60 ) {
		cout<<"Kondisi: Panas dan Normal"<<endl<<c<<endl;
		cout<<"- Nyalakan AC atau kipas angin\n- Buka Jendela Secara Berkala\n- Minum minuman segar ";
	}else if (b>60){
		cout<<"Kondisi: Panas dan Lembab"<<endl<<c<<endl;
		cout<<"- Nyalakan AC dengan suhu 20 derajat kebawah"<<endl<<"- Gunakan dehumidifier"<<endl<<"- Tutup jendela dan ventilasi"<<endl;
	}
}	return 0;
}
