#include<iostream>
using namespace std;

int main() {

	string nama[100] = {};
	int member;
	
	cout <<  "jumlah anggota tim: "; cin >> member;
	for (int i = 0; i < member; i++) {
		cout << "Nama anggota ke-" << i+1 << ": ";cin >> nama[i];
	}
	cout << endl;

	cout << "Daftar anggota: " << endl;
	for (int i = 0; i < member; i++) {
		cout << i+1 << "." << nama[i] << endl;
	}
	
return 0;

}