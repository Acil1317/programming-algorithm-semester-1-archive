#include <iostream>
using namespace std;

int main () {
	float celcius, fahrenheit;
	
	// input dan konversi dari Celcius ke Fahrenheit 
	cout<< "Nama	: Maftuh Faisal Jauhari" << endl;
	cout<< "Nim 	: 202431163" << endl;
	cout<< endl;
	
	cout<<"masukan suhu dalam Celcius = ";
	cin>> celcius;
	
	fahrenheit = (celcius * 9.0 / 5.0 ) + 32;
	cout << "suhu dalam Fahrenheit = " << fahrenheit <<" derajat" << endl;
	
	// input dan konversi dari fahrenheit ke celcius 
	cout<< "masukan suhu dalam Fahrenheit = ";
	cin>> fahrenheit;
	
	celcius = (fahrenheit - 32 ) * 5.0 / 9.0 ;
	cout<< "Suhu dalam Celcius = " << celcius <<" derajat" << endl;
	
	return 0;
}
