#include <iostream>
using namespace std;
int main () {
	int a, b, c;
	a=3;
	b=5;
	c= ++a + b--;
	cout<<"a:3" <<endl;
	cout<<"b:5" <<endl;
	cout<< "hasil = " << c <<endl;
	cout<< "nilai sekarang = "<< a <<endl;
	cout<< "nilai sekarang = "<< b <<endl;
	cout<<endl;
	a=4;
	b=4;
	c= a++ + --b;
	cout<<"a = 4"<<endl;
	cout<<"b = 4"<<endl;
	cout<< "hasil = "<< c <<endl;
	cout<< "nilai sekarang = "<< a <<endl;
	cout<< "nilai sekarang = "<< b <<endl;
	cout<<endl;
	a=5;
	b=4;
	c= a * 2 + b % 3 - 4;
	cout<<"a = 5"<<endl;
	cout<<"b = 4"<<endl;
	cout<<"hasil = "<< c <<endl;
	cout<<endl;
	a=5;
	b=4;
	c= b % 2 - (a+5) * 3;
	cout<<"a = 5"<<endl;
	cout<<"b = 4"<<endl;
	cout<<"hasil = "<< c <<endl;
	
	return 0;
	
}
