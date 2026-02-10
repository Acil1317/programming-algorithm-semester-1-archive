#include <iostream>
using namespace std;
int main () {
	
	int A, B, C ;
	        
	//meminta untuk menginput tiga buah bilangan yang berbeda nilai
	cout<<"masukkan bilangan pertama : ";
	cin>> A;
	 
	cout<<"masukkan bilangan kedua : ";
	cin>> B;
	
	cout<<"masukkan bilangan ketiga : ";
	cin>> C;
	
	//menentukan bilangan mana yang terbesar
	if ( A > B && A > C ) {
		cout<< A <<" adalah bilangan terbesar "<< endl;
		}else if ( B > A && B > C ) {	  
			cout<< B <<" adalah bilangan terbesar "<< endl;
			}else  {
				cout<< C <<" adalah bilangan terbesar "<< endl;
			}
	return 0;
} 

