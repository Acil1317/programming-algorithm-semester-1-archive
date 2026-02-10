#include <iostream>
using namespace std;

int main () {
	
	string name = "MAFTUH FAISAL JAUHARI";
	
	for(int k = 0; k < name.length(); k++) {
		char c = name[k];
		
		if(c == ' ') {
			cout<<endl;
			continue;
		}
	
		switch (toupper(c)) {
			case 'A' :
				for(int i = 0; i < 5; i++) {
					for(int j = 0; j < 7; j++){
						if ((j == 3 - i || j == 3 + i) || (i == 2 && j >= 1 && j <= 5)) {
							cout<< "*";
						}else {
							cout<< " ";
						}
					}
					cout<<endl;
				}
				break;
		}
	}
	return 0;
}
