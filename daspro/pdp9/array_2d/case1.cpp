#include<iostream>

using namespace std;

int main() {
	
	string id_barang [2][1] = {};
	string nama_barang [2][1] = {};
	double harga_beli [2][1] = {};
	double harga_jual [2][1] = {};

	int i,j;
	
	
	/*
	//tabel
	for (i = 0; i < 2; i++) {
		for (j = 0; j < 1; j++) {
			cout << id_barang[i][j] << "\t" << "\t" << nama_barang[i][j] << "\t"<< "\t" << harga_beli[i][j] << "\t"<< "\t" << harga_jual[i][j] << "\t" << endl;
	
		}
	}
	*/

	//output_tabel
	
	
	//input_user
	for (i = 0; i < 2; i++) {
		for (j = 0; j < 1; j++) {
			cout << "Masukan ID Barang: ";cin >> id_barang [i][j];
			cout << "Masukan Nama Barang: ";cin >> nama_barang [i][j];
			cout << "Masukan Harga Beli: ";cin >> harga_beli [i][j];
			cout << "Masukan Harga Jual: ";cin >> harga_jual [i][j];
			cout << endl;

		}
	cout << endl;
	}
	cout << "ID Barang" << "\t" << "Nama Barang" << "\t" << "Harga Beli" << "\t" << "Harga Jual"<< endl;
	cout << id_barang[0][0] << "\t" << "\t" << nama_barang[0][0] << "\t" << "\t" << harga_beli[0][0] << "\t" << "\t" << harga_jual[0][0]<< endl;
	cout << id_barang[1][0] << "\t" << "\t" << nama_barang[1][0] << "\t" << "\t" << harga_beli[1][0] << "\t" << "\t" << harga_jual[1][0]<< endl;
	
		

	
return 0;
}