#include<iostream>

using namespace std;

int main() {
	
	string id_barang [3][1] = {};
	string nama_barang [3][1] = {};
	double harga_beli [3][1] = {};
	double harga_jual [3][1] = {};
	
	int i,j;
	//case_1
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 1; j++) {
			cout << "Masukan ID Barang: ";cin >> id_barang [i][j];
			cout << "Masukan Nama Barang: ";cin >> nama_barang [i][j];
			cout << "Masukan Harga Beli: ";cin >> harga_beli [i][j];
			cout << "Masukan Harga Jual: ";cin >> harga_jual [i][j];
			cout << endl;

		}

	}
	
	cout << "ID Barang" << "\t" << "Nama Barang" << "\t" << "Harga Beli" << "\t" << "Harga Jual"<< endl;

	for (i = 0; i < 3; i++) {
		for (j = 0; j < 1; j++) {
			cout << id_barang[i][j] << "\t" << "\t" << nama_barang[i][j] << "\t"<< "\t" << harga_beli[i][j] << "\t"<< "\t" << harga_jual[i][j] << "\t" << endl;
	
		}
	}


	
	
	


return 0;
}

	
