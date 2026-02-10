#include <iostream>
using namespace std;
int main () {
	
	int A, B;
	
	cout<<"<===== Program Monitoring Suhu Ruangan =====>" << endl;
	cout<< endl;
	
	//meminta untuk menginput suhu ruangan (celcius) dari pengguna 
	cout<<"masukkan suhu ruangan (celcius) : ";
	cin>> A;
	
	//meminta untuk menginput tingkat kelembapan (%) dari pengguna 
	cout<<"masukkan tingkat kelembapan (%) : ";
	cin>> B;
	cout<< endl;
	
	//menentukan kategori suhu
	string suhu; 
	if ( A < 20) {
		suhu = "Dingin" ;
		} else if ( A >= 20 && A <= 24 ) {  
			suhu = "Nyaman";
			} else if ( A >= 25 && A <= 29 ) {
				suhu = "Hangat";
				} else {
					suhu = "Panas";
				}			
	//menentukan kondisi
	string kelembapan; 
	if ( suhu == "Dingin" ) {
		if ( B < 30 ) {
			kelembapan = "Kering";
			} else if ( B >= 30 && B <= 60 ) {
				kelembapan = "Normal";
				} else {
					kelembapan = "Lembab";
					}
	}
	if ( suhu == "Nyaman" ) {
		if ( B < 30 ) {
			kelembapan = "Kering";
			} else if ( B >= 30 && B <= 60 ) {
				kelembapan = "Normal";
				} else {
					kelembapan = "Lembab";
					}
	}
	if ( suhu == "Hangat" ) {
		if ( B < 30 ) {
			kelembapan = "Kering";
			} else if ( B >= 30 && B <= 60 ) {
				kelembapan = "Normal";
				} else {
					kelembapan = "Lembab";
					}
	}
	if ( suhu == "Panas" ) {
		if ( B < 30 ) {
			kelembapan = "Kering";
			} else if ( B >= 30 && B <= 60 ) {
				kelembapan = "Normal";
				} else {
					kelembapan = "Lembab";
					}
	}
	//merekomendasikan tindakan
	string saran;
	if ( suhu == "Dingin" && kelembapan == "Lembab" ) {
		saran = "- Nyalakan pemanas ruangan\n- Gunakan dehudifier\n- Tutup jendela Dan ventilasi\n";
		} else if ( suhu == "Nyaman" && kelembapan == "Lembab" ) {
			saran = "- Gunakan dehudifier\n- Buka Jendela Secara Berkala ";
			} else if ( suhu == "Hangat" && kelembapan == "Lembab" ) {
				saran = "- Nyalakan AC atau kipas angin\n- Gunakan dehudifier\n- Buka semua ventilasi ";	
				} else {
					saran = "- Nyalakan AC atau kipas angin\n- Buka Jendela Secara Berkala\n- Minum Es Teh Solo ";
					}
	if ( suhu == "Dingin" && kelembapan == "Kering" ) {
		saran = "- Pakai pakaian hangat\n- Gunakan humidifier\n- Makan makanan yang hangat \n";
		} else if ( suhu == "Nyaman" && kelembapan == "Kering" ) {
			saran = "- Gunakan humidifier\n- Minum air putih\n- Perhatikan ventilasi ";
			} else if ( suhu == "Hangat" && kelembapan == "Kering" ) {
				saran = "- Pakai pelembap kulit\n- Gunakan humidifier\n- Perbanyak minum air putih  ";	
				} else {
					saran = "- Nyalakan AC atau kipas angin\n- Gunakan humidifier\n- Minum Es Teh Solo ";
					}				
	if ( suhu == "Dingin" && kelembapan == "Normal" ) {
		saran = "- Kenakan pakaian berlapis\n- Gunakan pemanaminumans ruangan\n- Minum  hangat\n";
		} else if ( suhu == "Nyaman" && kelembapan == "Normal" ) {
			saran = "- Lakukan aktivitas produktif\n- Nikmati kenyamanan alami\n- Stay Chiil And Humble ";
			} else if ( suhu == "Hangat" && kelembapan == "Normal" ) {
				saran = "- Nyalakan AC atau kipas angin\n- Minum Kopi untuk menghangatkan suasana\n- Gunakan sprei saat tidur ";	
				} else {
					saran = "- Nyalakan AC atau kipas angin\n- Buka Jendela Secara Berkala\n- Minum Es Teh Solo ";
					}
									
	//menampilkan hasil program
	cout<<"Hasil Analisis Ruangan :" << endl;
	cout<<"Suhu : " << A << " Celcius" << endl;
	cout<<"Kelembapan : " << B << " % " << endl;
	cout<< endl;
	cout<< "Status : "<< endl;
	cout<<"Suhu : " << suhu << endl;
	if ( suhu == "Nyaman" && kelembapan == "Lembab") {
	cout<<"Kondisi : Nyaman Tetapi Lembab " << endl;	
	} else {
	cout<<"Kondisi : " << suhu << " Dan " << kelembapan << endl;	
	}
   	cout<< endl;
	cout<<"Tindakan Yang Di Sarankan : " << endl << saran << endl;

	return 0;	
}


