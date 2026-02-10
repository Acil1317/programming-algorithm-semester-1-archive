#include <iostream>
using namespace std;
int main () {
	int N;
	
	cout<<"Input nilai : ";
	cin>> N;
	
	if (N > 50) {
		N = N - 25;
	}
	else {
		N = N + 10;
	}
	
	cout<< N << endl;
	
	return 0;
}
