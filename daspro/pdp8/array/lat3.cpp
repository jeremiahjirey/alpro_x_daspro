#include<iostream>
using namespace std;

int main() {

	int nilai[4] = {};

	for (int i = 0; i < 4; i++) {
		cout << "Masukan nilai ke-" << i+1 << ": ";cin >> nilai[i];
	}
	cout << endl;

	cout << "Nilai yang anda input yaitu: ";
	for (int i = 0; i < 4; i++) {
       		cout << nilai[i] << " ";
   	 }
	
return 0;

}