//case_1
#include<iostream>

using namespace std;

int main() {

string id_barang[3][1] = {};
string merek[3][1] = {};
string kategori[3][1] = {};
double harga_beli[3][1] = {};
int i,j;

for (i = 0; i < 3; i++) {
	for (j = 0; j < 1; j++) {
	cout << "Masukan ID Barang: ";getline(cin >> ws, id_barang[i][j]);
	cout << "Masukan Merek: ";getline(cin >> ws, merek[i][j]);
	cout << "Masukan Kategori: ";getline(cin >> ws, kategori[i][j]);
	cout << "Masukan Harga Beli: ";cin >> harga_beli[i][j];
	cout << endl;	
	}
}

cout << "ID Barang" 
<< "\t" << " " << "Merk"
<< "\t" << " " << "Kategori" 
<< "\t" << " " << "Harga Beli"
<< endl;

for (i = 0; i < 3; i++) {
	for (j = 0; j < 1; j++) {
	cout << id_barang[i][j]
	<< "\t" << "\t" << 
	merek[i][j] 
	<< "\t" << "\t" <<
	kategori[i][j]
	<< "\t" << "\t" <<
	harga_beli[i][j] 
	<< endl;
	}
}
    
return 0;
}