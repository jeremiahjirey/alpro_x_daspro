//Pak Danang, saya sudah menggunakan getline untuk cin string, tapi outputnya anomali karena endline nya hanya 1 kali saja setelah input barang pertama :D
#include<iostream>

using namespace std;

int main() {
	
	string id_barang [3][1] = {};
	string nama_barang [3][1] = {};
	double harga_beli [3][1] = {};
	double harga_jual [3][1] = {};
	int jml_brng[3][1] = {};  
	int i,j;
	
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 1; j++) {
			cout << "Masukan ID Barang: ";getline(cin, id_barang [i][j];
			cout << "Masukan Nama Barang: ";getline(cin, nama_barang [i][j]);
			cout << "Masukan Harga Beli: ";cin >> harga_beli [i][j];
			cout << "Masukan Harga Jual: ";cin >> harga_jual [i][j];
			cout << "Masukan Jumlah Barang:";cin >> jml_brng [i][j];
			cout << endl;

		}

	}
	
	cout << "ID Barang" << "\t" << "Nama Barang" << "\t" << "Jumlah Barang" << "\t" << "Harga Beli" << "\t" << "Harga Jual" << "\t" << "Total Harga Beli"<< endl;

	for (i = 0; i < 3; i++) {
		for (j = 0; j < 1; j++) {
			
			cout << id_barang[i][j] << "\t" << "\t" << nama_barang[i][j] << "\t" << "\t" << jml_brng[i][j] << "\t"<< "\t" << harga_beli[i][j] 			 	<< "\t"<< "\t" << harga_jual[i][j] << "\t"<< "\t" << harga_beli[i][j] * jml_brng[i][j] << "\t" << endl;
	
		}
	}



return 0;
}

	
