#include<iostream>
using namespace std;

int main() {

	int angka[5] = {4, 7, 12, 9, 20};
	
	for (int i = 0; i < 5; i++) {
		if (angka[i] % 2 == 0) {
			cout << angka[i] << " adalah genap";
		}
		else { 
			cout << angka[i] << " adalah ganjil";
		}
	cout << endl;
	}	   
return 0;

}