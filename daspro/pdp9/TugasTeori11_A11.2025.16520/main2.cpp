//case_2
#include<iostream>

using namespace std;

int main() {

string id_barang[3][1] = {};
string merek[3][1] = {};
string kategori[3][1] = {};
double harga_beli[3][1] = {};
double harga_jual[3][1] = {};
int i,j;

for (i = 0; i < 3; i++) {
	for (j = 0; j < 1; j++) {
	cout << "Masukan ID Barang: ";getline(cin >> ws, id_barang[i][j]);
	cout << "Masukan Merek: ";getline(cin >> ws, merek[i][j]);
	cout << "Masukan Kategori: ";getline(cin >> ws, kategori[i][j]);
	cout << "Masukan Harga Beli: ";cin >> harga_beli[i][j];
	cout << endl;	

	//condition
	if (kategori[i][j] == "elektronik"||kategori[i][j] == "Elektronik") {
	harga_jual[i][j] = harga_beli[i][j] + harga_beli[i][j]*0.2;
	} else {
	harga_jual[i][j] = harga_beli[i][j] + harga_beli[i][j]*0.1;
	}
	}
}

cout << "ID Barang" 
<< "\t\t" << "Merk"
<< "\t\t" << "Kategori" 
<< "\t\t" << "Harga Beli"
<< "\t\t" << "Harga Jual"
<< endl;

for (i = 0; i < 3; i++) {
	for (j = 0; j < 1; j++) {
	cout << id_barang[i][j]
	<< "\t\t" << 
	merek[i][j] 
	<< "\t\t" <<
	kategori[i][j]
	<< "\t\t" <<
	harga_beli[i][j] 
	<< "\t\t" <<
	harga_jual
	<< endl;
	}
}



return 0;
}