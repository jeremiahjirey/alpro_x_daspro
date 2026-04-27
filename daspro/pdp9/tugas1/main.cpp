#include<iostream>

using namespace std;

int main() {
	cout << "====== DAFTAR HIMPUNAN X ======" << endl;
	int x[] = {10,2,3,15,7,12,30};
	int length = sizeof(x) / sizeof(x[0]);
	//int n;
	for (int i = 0; i < length; i++) {
			cout << "Bilangan ke-" << i+1 << " dari himpunan x: " << x[i] << endl; 
		}
	cout << "======================" << endl << endl;
	cout << "====== GANJIL ATAU GENAP ======" << endl;

	for (int i = 0; i < length; i++) {
		if (x[i] % 2 == 0) {
			cout << x[i] << " adalah genap";
		}
		else { 
			cout << x[i] << " adalah ganjil";
		}
	cout << endl;
	}	   
	cout << "======================" << endl << endl;
	cout << "====== NILAI > 10 && NILAI < 10 ======" << endl;

	for (int i = 0; i < length; i++) {
		if (x[i] >= 10) {
			cout << x[i] << " Lebih dari 10";
		}
		else if (x[i] < 10) {
			cout << x[i] << " Kurang dari 10";
		}
	cout << endl;
	}
	cout << "======================" << endl << endl;
	cout << "====== INDEX NEGATIVE ======" << endl;
	// update array
	int new_size = length;
	//n = 3;
	for (int i = new_size; i < new_size+3; i++) {
		cout << "Masukan bilangan negative: "; cin >> x[i];
		if (x[i] < 0) {
			cout << "Bilangan negative ada pada index: " << "x[" << i << "]" << " " << endl;
		}
	}
	cout << "======================" << endl << endl;
	cout << "====== NEGATIVE && POSITIV ======" << endl;
	for (int i = 0; i < new_size+3; i++) {
		if (x[i] > 0) {
			cout << x[i] << " Adalah bilangan positif";
		}
		else {
			cout << x[i] << " Adalah bilangan negative";
		}
	cout << endl;
	}
	cout << "======================" << endl << endl;

	
return 0;

}