#include <iostream>
using namespace std;
int main () {
	
	int A, B, C ;
	//meminta untuk menginput tiga sudut dari pengguna 
	cout<<"masukkan sudut pertama : ";
	cin>> A;
	 
	cout<<"masukkan sudut kedua : ";
	cin>> B;
	
	cout<<"masukkan sudut ketiga : ";
	cin>> C;
	
	if ( A + B + C == 180) {
		cout<< "\nSegitiga "<< endl;
	} else {  
		cout<< "\nBukan Segitiga "<< endl;
	}
	
	return 0;
} 

